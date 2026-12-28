
/* ==== FUN_00567480 @ 00567480 ==== 
 * signature: undefined FUN_00567480(void)
 * body: 00567480-00567715
 */

void __thiscall
FUN_00567480(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  
  iVar5 = param_3;
  if (*(int *)(param_1 + 0xa0) == 0) {
    if (*(int *)(param_3 + 0xa0) == 0) {
      FUN_0056afe0(param_2,param_1 + 0x1c,param_1 + 0xa4,param_3 + 0x1c,param_3 + 0xa4,param_4,
                   param_5,param_6,param_7,param_8);
      return;
    }
    if (DAT_00658cac == (code *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(*DAT_00658cac)(*(undefined4 *)(param_1 + 0x28),param_1 + 0x1c);
    }
    piVar6 = *(int **)(param_3 + 0xb0);
    iVar2 = (**(code **)(*piVar4 + 0xc))();
    iVar3 = (**(code **)(*piVar6 + 0xc))();
    pcVar1 = *(code **)(DAT_00658ca0 + (iVar3 + iVar2 * 6) * 4);
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(param_2,piVar4,param_1 + 0xa4,piVar6,param_3 + 0xa4,param_4,param_5,param_6,param_7,
                param_8);
      return;
    }
  }
  else {
    if (*(int *)(param_3 + 0xa0) == 0) {
      if (DAT_00658cac == (code *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(*DAT_00658cac)(*(undefined4 *)(param_3 + 0x28),param_3 + 0x1c);
      }
      piVar6 = *(int **)(param_1 + 0xb0);
      iVar5 = (**(code **)(*piVar6 + 0xc))();
      iVar2 = (**(code **)(*piVar4 + 0xc))();
      pcVar1 = *(code **)(DAT_00658ca0 + (iVar2 + iVar5 * 6) * 4);
      if (pcVar1 != (code *)0x0) {
        (*pcVar1)(param_2,piVar6,param_1 + 0xa4,piVar4,param_3 + 0xa4,param_4,param_5,param_6,
                  param_7,param_8);
        return;
      }
      iVar5 = (**(code **)(*piVar4 + 0xc))();
      iVar2 = (**(code **)(*piVar6 + 0xc))();
      (**(code **)(DAT_00658ca0 + (iVar2 + iVar5 * 6) * 4))
                (param_2,piVar4,param_3 + 0xa4,piVar6,param_1 + 0xa4,param_4,param_5,param_6,param_8
                 ,param_7);
      return;
    }
    piVar4 = *(int **)(param_1 + 0xb0);
    piVar6 = *(int **)(param_3 + 0xb0);
    iVar2 = (**(code **)(*piVar4 + 0xc))();
    iVar3 = (**(code **)(*piVar6 + 0xc))();
    pcVar1 = *(code **)(DAT_00658ca0 + (iVar3 + iVar2 * 6) * 4);
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(param_2,piVar4,param_1 + 0xa4,piVar6,param_3 + 0xa4,param_4,param_5,param_6,param_7,
                param_8);
      return;
    }
  }
  param_3 = param_1 + 0xa4;
  iVar2 = (**(code **)(*piVar6 + 0xc))();
  iVar3 = (**(code **)(*piVar4 + 0xc))();
  (**(code **)(DAT_00658ca0 + (iVar3 + iVar2 * 6) * 4))
            (param_2,piVar6,iVar5 + 0xa4,piVar4,param_3,param_4,param_5,param_6,param_8,param_7);
  return;
}


