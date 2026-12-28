
/* ==== FUN_0047d870 @ 0047d870 ==== 
 * signature: undefined FUN_0047d870(void)
 * body: 0047d870-0047d8cc
 */

int __thiscall FUN_0047d870(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = param_2;
  if (DAT_00664be4 == 0) {
    FUN_0047e2e0();
  }
  FUN_0047e5d0(param_1);
  iVar1 = FUN_0047edf0(0x4c);
  *(int *)(param_1 + 4) = iVar1;
  if (iVar1 != 0) {
    FUN_0047e660(param_2,param_3,param_4);
  }
  return param_1;
}


