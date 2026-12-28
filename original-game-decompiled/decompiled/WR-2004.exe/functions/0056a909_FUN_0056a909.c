
/* ==== FUN_0056a909 @ 0056a909 ==== 
 * signature: undefined FUN_0056a909(void)
 * body: 0056a909-0056a90b
 */

void __fastcall FUN_0056a909(undefined4 *param_1)

{
  char *in_EAX;
  undefined4 *unaff_retaddr;
  
  in_EAX[-0x5786ffaa] = in_EAX[-0x5786ffaa] ^ (byte)((uint)param_1 >> 8);
  in_EAX[-0x2ffa958] = in_EAX[-0x2ffa958] + (char)in_EAX;
  *in_EAX = *in_EAX + (char)in_EAX;
  *param_1 = *unaff_retaddr;
  param_1[1] = unaff_retaddr[1];
  param_1[2] = unaff_retaddr[2];
  param_1[3] = unaff_retaddr[3];
  param_1[4] = unaff_retaddr[4];
  param_1[5] = unaff_retaddr[5];
  param_1[6] = unaff_retaddr[6];
  param_1[7] = unaff_retaddr[7];
  return;
}


