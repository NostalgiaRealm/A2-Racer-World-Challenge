
/* ==== FUN_0045f9c0 @ 0045f9c0 ==== 
 * signature: undefined FUN_0045f9c0(void)
 * body: 0045f9c0-0045fa63
 */

undefined4 __thiscall FUN_0045f9c0(int *param_1,undefined4 param_2,int *param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (*(int *)(*param_3 + 8) == 0) {
    *(undefined1 *)(param_1 + 0xd2) = 0;
    (**(code **)(*param_1 + 0xa0))(0);
    return 1;
  }
  if (*(int *)(*param_3 + 8) != 0xe) {
    iVar1 = (**(code **)(*param_1 + 0x84))();
    if (iVar1 != 0) {
      piVar2 = (int *)(**(code **)(*param_1 + 0x84))();
      if (piVar2 != param_1) {
        piVar2 = (int *)(**(code **)(*param_1 + 0x84))();
        uVar3 = (**(code **)(*piVar2 + 0x60))(param_2,param_3,param_4);
        return uVar3;
      }
    }
    return 0;
  }
  if (param_4 != 0) {
    (**(code **)(*param_1 + 0x84))();
    FUN_00471fd0();
    return 1;
  }
  (**(code **)(*param_1 + 0x84))();
  FUN_00471df0();
  return 1;
}


