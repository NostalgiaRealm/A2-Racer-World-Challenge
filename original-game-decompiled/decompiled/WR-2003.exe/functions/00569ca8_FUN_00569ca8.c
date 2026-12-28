
/* ==== FUN_00569ca8 @ 00569ca8 ==== 
 * signature: undefined FUN_00569ca8(void)
 * body: 00569ca8-00569caf
 */

int __thiscall FUN_00569ca8(int param_1,undefined4 param_2)

{
  char cVar1;
  byte in_CF;
  undefined4 uStack_24;
  
  *(uint *)(param_1 + -0x3b7cfff6) = *(uint *)(param_1 + -0x3b7cfff6) << 1 | (uint)in_CF;
  FUN_00569dd0(param_2,0);
  cVar1 = (**(code **)(uStack_24 + 4))();
  FUN_00569f80();
  return (cVar1 != '\0') - 1;
}


