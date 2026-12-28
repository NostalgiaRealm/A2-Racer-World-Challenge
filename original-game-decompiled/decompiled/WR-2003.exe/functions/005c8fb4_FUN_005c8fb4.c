
/* ==== FUN_005c8fb4 @ 005c8fb4 ==== 
 * signature: undefined FUN_005c8fb4(void)
 * body: 005c8fb4-005c8fba
 */

void FUN_005c8fb4(void)

{
  int *in_EAX;
  
  *in_EAX = (int)(*in_EAX + (int)in_EAX);
  *(char *)in_EAX = (char)*in_EAX + (char)in_EAX;
  return;
}


