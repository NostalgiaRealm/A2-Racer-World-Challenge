
/* ==== FUN_004b6144 @ 004b6144 ==== 
 * signature: undefined FUN_004b6144(void)
 * body: 004b6144-004b614f
 */

int __fastcall FUN_004b6144(undefined4 param_1,byte param_2)

{
  int in_EAX;
  
  *(byte *)(in_EAX + -0x7f) = *(byte *)(in_EAX + -0x7f) | param_2;
  return (int)&_AIL_set_sample_volume_8_exref + in_EAX;
}


