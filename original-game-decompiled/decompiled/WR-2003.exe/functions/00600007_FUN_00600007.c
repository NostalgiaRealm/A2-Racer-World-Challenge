
/* ==== FUN_00600007 @ 00600007 ==== 
 * signature: undefined FUN_00600007(void)
 * body: 00600007-0060000b
 */

void FUN_00600007(void)

{
  int *in_EAX;
  
  *in_EAX = (int)(*in_EAX + (int)in_EAX);
  *(char *)in_EAX = (char)*in_EAX + (char)in_EAX;
  return;
}


