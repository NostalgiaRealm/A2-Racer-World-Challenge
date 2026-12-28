
/* ==== FUN_0056f330 @ 0056f330 ==== 
 * signature: undefined FUN_0056f330(void)
 * body: 0056f330-0056f428
 */

void __fastcall FUN_0056f330(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_8;
  int local_4;
  
  iVar5 = 0;
  local_4 = 0;
  if (*(int *)(param_1 + 0x53c) == 0) {
    iVar4 = thunk_FUN_00479a60(0x2c);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_005b39e0();
    }
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    puVar2 = *(undefined4 **)(param_1 + 0x53c);
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar2)(1);
      }
    }
    *(int *)(param_1 + 0x53c) = iVar4;
  }
  local_8 = 0;
  do {
    iVar4 = 0;
    do {
      if (iVar4 != 4) {
        iVar3 = **(int **)(param_1 + 0xc + (local_8 + iVar4) * 4);
        if (iVar5 < iVar3) {
          local_4 = iVar3;
        }
        iVar3 = *(int *)(param_1 + 0x53c);
        iVar5 = (local_8 + iVar4) * 0x1c + 0xac + param_1;
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        }
        puVar2 = *(undefined4 **)(iVar5 + 0x10);
        if (puVar2 != (undefined4 *)0x0) {
          piVar1 = puVar2 + 1;
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            (**(code **)*puVar2)(1);
          }
        }
        *(int *)(iVar5 + 0x10) = iVar3;
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        }
        puVar2 = *(undefined4 **)(iVar5 + 0x14);
        if (puVar2 != (undefined4 *)0x0) {
          piVar1 = puVar2 + 1;
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            (**(code **)*puVar2)(1);
          }
        }
        *(int *)(iVar5 + 0x14) = iVar3;
        iVar5 = local_4;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 5);
    local_8 = local_8 + 5;
  } while (local_8 < 0x28);
  FUN_005b3aa0(iVar5);
  return;
}


