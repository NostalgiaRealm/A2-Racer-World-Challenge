
/* ==== FUN_004621c6 @ 004621c6 ==== 
 * signature: undefined FUN_004621c6(void)
 * body: 004621c6-004621cf
 */

void FUN_004621c6(void)

{
  int in_EAX;
  
  *(int *)((int)&ExceptionList + in_EAX) = *(int *)((int)&ExceptionList + in_EAX) + in_EAX;
  return;
}


