
/* ==== FUN_0056cb90 @ 0056cb90 ==== 
 * signature: undefined FUN_0056cb90(void)
 * body: 0056cb90-0056ce74
 */

void __thiscall
FUN_0056cb90(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  if (*(int *)(param_1 + 0xa0) == 0) {
    if (*(int *)(param_3 + 0xa0) == 0) {
      FUN_00570470(param_2,param_1 + 0x1c,param_1 + 0xa4,param_3 + 0x1c,param_3 + 0xa4,param_4,
                   param_5,param_6,param_7,param_8);
      return;
    }
    if (DAT_0066735c == (code *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)(*DAT_0066735c)(*(undefined4 *)(param_1 + 0x28),param_1 + 0x1c);
    }
    piVar1 = *(int **)(param_3 + 0xb0);
    iVar3 = (**(code **)(*piVar5 + 0xc))();
    iVar4 = (**(code **)(*piVar1 + 0xc))();
    pcVar2 = *(code **)(DAT_00667350 + (iVar4 + iVar3 * 6) * 4);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(param_2,piVar5,param_1 + 0xa4,piVar1,param_3 + 0xa4,param_4,param_5,param_6,param_7,
                param_8);
      return;
    }
    iVar3 = (**(code **)(*piVar1 + 0xc))();
    iVar4 = (**(code **)(*piVar5 + 0xc))();
    (**(code **)(DAT_00667350 + (iVar4 + iVar3 * 6) * 4))
              (param_2,piVar1,param_3 + 0xa4,piVar5,param_1 + 0xa4,param_4,param_5,param_6,param_8,
               param_7);
    return;
  }
  if (*(int *)(param_3 + 0xa0) != 0) {
    piVar5 = *(int **)(param_1 + 0xb0);
    piVar1 = *(int **)(param_3 + 0xb0);
    iVar3 = (**(code **)(*piVar5 + 0xc))();
    iVar4 = (**(code **)(*piVar1 + 0xc))();
    pcVar2 = *(code **)(DAT_00667350 + (iVar4 + iVar3 * 6) * 4);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(param_2,piVar5,param_1 + 0xa4,piVar1,param_3 + 0xa4,param_4,param_5,param_6,param_7,
                param_8);
      return;
    }
    iVar3 = (**(code **)(*piVar1 + 0xc))();
    iVar4 = (**(code **)(*piVar5 + 0xc))();
    (**(code **)(DAT_00667350 + (iVar4 + iVar3 * 6) * 4))
              (param_2,piVar1,param_3 + 0xa4,piVar5,param_1 + 0xa4,param_4,param_5,param_6,param_8,
               param_7);
    return;
  }
  if (DAT_0066735c == (code *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)(*DAT_0066735c)(*(undefined4 *)(param_3 + 0x28),param_3 + 0x1c);
  }
  piVar1 = *(int **)(param_1 + 0xb0);
  iVar3 = (**(code **)(*piVar1 + 0xc))();
  iVar4 = (**(code **)(*piVar5 + 0xc))();
  pcVar2 = *(code **)(DAT_00667350 + (iVar4 + iVar3 * 6) * 4);
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)(param_2,piVar1,param_1 + 0xa4,piVar5,param_3 + 0xa4,param_4,param_5,param_6,param_7,
              param_8);
    return;
  }
  iVar3 = (**(code **)(*piVar5 + 0xc))();
  iVar4 = (**(code **)(*piVar1 + 0xc))();
  (**(code **)(DAT_00667350 + (iVar4 + iVar3 * 6) * 4))
            (param_2,piVar5,param_3 + 0xa4,piVar1,param_1 + 0xa4,param_4,param_5,param_6,param_8,
             param_7);
  return;
}


