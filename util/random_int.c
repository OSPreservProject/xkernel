/*
 * $RCSfile: random_int.c,v $
 *
 * x-kernel v3.3
 *
 * Copyright (c) 1994,1996  Arizona Board of Regents
 */


main( argc, argv) char **argv;
{
  int mod = atoi(argv[1]), rn;
  int i, p;
  
  srand(p=getpid());
#ifdef X_SOLARIS
  rn = ((rand()|rand())) &0xffff;
#else
  rn = (rand()>>16) &0xffff;
#endif
  srand(rn);

  rn = rand() % mod;
  printf("%d", rn);
}
