
/* ==== FUN_00574880 @ 00574880 ==== 
 * signature: undefined FUN_00574880(void)
 * body: 00574880-0057498a
 */

void __fastcall FUN_00574880(int param_1)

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
    iVar4 = FUN_00423d90(0x2c);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_005beed0();
    }
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    puVar2 = *(undefined4 **)(param_1 + 0x53c);
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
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
        iVar5 = param_1 + 0xac + (local_8 + iVar4) * 0x1c;
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        }
        puVar2 = *(undefined4 **)(iVar5 + 0x10);
        if (puVar2 != (undefined4 *)0x0) {
          piVar1 = puVar2 + 1;
          *piVar1 = *piVar1 + -1;
          if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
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
          if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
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
  FUN_005bef90(iVar5);
  return;
}


