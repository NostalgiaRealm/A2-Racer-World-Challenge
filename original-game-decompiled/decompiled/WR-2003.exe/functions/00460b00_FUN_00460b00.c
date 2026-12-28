
/* ==== FUN_00460b00 @ 00460b00 ==== 
 * signature: undefined FUN_00460b00(void)
 * body: 00460b00-00460b46
 */

uint __thiscall FUN_00460b00(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = (**(code **)(*param_1 + 0x84))();
  piVar2 = (int *)0x0;
  if (iVar1 != 0) {
    piVar2 = (int *)(**(code **)(*param_1 + 0x84))();
    if (piVar2 != param_1) {
      piVar2 = (int *)(**(code **)(*param_1 + 0x84))();
      uVar3 = (**(code **)(*piVar2 + 0x60))(param_2,param_3,param_4);
      return uVar3;
    }
  }
  return (uint)piVar2 & 0xffffff00;
}


