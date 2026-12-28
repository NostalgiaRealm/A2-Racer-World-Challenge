
/* ==== FUN_005c65d0 @ 005c65d0 ==== 
 * signature: undefined FUN_005c65d0(void)
 * body: 005c65d0-005c65e1
 */

undefined4 __thiscall FUN_005c65d0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10c);
  *(undefined4 *)(iVar1 + 0x14) = param_2;
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}


