
/* ==== FUN_00468300 @ 00468300 ==== 
 * signature: undefined FUN_00468300(void)
 * body: 00468300-004684f9
 */

void __thiscall FUN_00468300(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int local_4;
  
  local_4 = param_1;
  FUN_00475b40(&local_4,2);
  uVar4 = 0;
  if (*(short *)(local_4 + 2) != 0) {
    iVar5 = (int)(char)param_2;
    do {
      iVar1 = FUN_005594b1((int)*(char *)(uVar4 + 6 + local_4));
      iVar2 = FUN_005594b1(iVar5);
      if (iVar2 == iVar1) {
        FUN_004780a0();
        if (uVar4 != 0xffffffff) {
          iVar5 = *(int *)(*(int *)(param_1 + 0x3c0) +
                          (*(int *)(param_1 + 900) * *(int *)(param_1 + 0x3bc) +
                          *(int *)(param_1 + 0x3b8)) * 4);
          if (*(char *)(iVar5 + 0x19) != '\0') {
            *(undefined1 *)(iVar5 + 0x19) = 0;
            puVar3 = (undefined4 *)FUN_00423d90(0x1c);
            if (puVar3 == (undefined4 *)0x0) {
              puVar3 = (undefined4 *)0x0;
            }
            else {
              FUN_0045f8b0(&DAT_006645d8,0,0,0);
              puVar3[5] = param_1;
              *puVar3 = &PTR_FUN_00616a00;
            }
            FUN_0045f420(puVar3);
          }
          *(int *)(param_1 + 0x3b8) = (int)uVar4 % *(int *)(param_1 + 900);
          iVar5 = (int)uVar4 / *(int *)(param_1 + 900);
          *(int *)(param_1 + 0x3bc) = iVar5;
          iVar5 = *(int *)(*(int *)(param_1 + 0x3c0) +
                          (*(int *)(param_1 + 900) * iVar5 + *(int *)(param_1 + 0x3b8)) * 4);
          if (*(char *)(iVar5 + 0x19) == '\0') {
            *(undefined1 *)(iVar5 + 0x19) = 1;
            puVar3 = (undefined4 *)FUN_00423d90(0x1c);
            if (puVar3 == (undefined4 *)0x0) {
              puVar3 = (undefined4 *)0x0;
            }
            else {
              FUN_0045f8b0(&DAT_00664578,0,0,0);
              puVar3[5] = param_1;
              *puVar3 = &PTR_FUN_00616a00;
            }
            param_2 = puVar3;
            if (puVar3 != (undefined4 *)0x0) {
              puVar3[2] = *(undefined4 *)(iVar5 + 8);
              FUN_004b6b50(&param_2);
            }
            puVar3 = (undefined4 *)FUN_00423d90(0x1c);
            if (puVar3 == (undefined4 *)0x0) {
              puVar3 = (undefined4 *)0x0;
            }
            else {
              FUN_0045f8b0(&DAT_0066453c,1,1,0);
              puVar3[5] = param_1;
              *puVar3 = &PTR_FUN_00616a00;
            }
            FUN_0045f420(puVar3);
          }
          iVar5 = 0;
          if (*(short *)(param_1 + 0x40d) != 0) {
            do {
              param_2 = *(undefined4 **)(*(int *)(param_1 + 0x409) + iVar5 * 4);
              if (param_2 != (undefined4 *)0x0) {
                *(int *)((int)param_2 + 4) = *(int *)((int)param_2 + 4) + 1;
                if (((param_2 != (undefined4 *)0x0) && (*(int *)((int)param_2 + 0x10) != 0)) &&
                   (*(code **)((int)param_2 + 8) != (code *)0x0)) {
                  (**(code **)((int)param_2 + 8))(param_1);
                }
              }
              FUN_004af240();
              iVar5 = iVar5 + 1;
            } while (iVar5 < (int)(uint)*(ushort *)(param_1 + 0x40d));
          }
        }
        return;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(ushort *)(local_4 + 2));
  }
  FUN_004780a0();
  return;
}


