
/* ==== FUN_004665f0 @ 004665f0 ==== 
 * signature: undefined FUN_004665f0(void)
 * body: 004665f0-004667da
 */

void __thiscall FUN_004665f0(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int local_4;
  
  local_4 = param_1;
  FUN_00473b90(&local_4,2);
  if (*(short *)(local_4 + 2) != 0) {
    iVar5 = (int)(char)param_2;
    uVar4 = 0;
    do {
      iVar1 = FUN_00553961((int)*(char *)(uVar4 + 6 + local_4));
      iVar2 = FUN_00553961(iVar5);
      if (iVar2 == iVar1) {
        FUN_00475e70();
        if (uVar4 != 0xffffffff) {
          iVar5 = *(int *)(*(int *)(param_1 + 0x3c0) +
                          (*(int *)(param_1 + 900) * *(int *)(param_1 + 0x3bc) +
                          *(int *)(param_1 + 0x3b8)) * 4);
          if (*(char *)(iVar5 + 0x19) != '\0') {
            *(undefined1 *)(iVar5 + 0x19) = 0;
            puVar3 = (undefined4 *)thunk_FUN_00479a60(0x1c);
            if (puVar3 == (undefined4 *)0x0) {
              puVar3 = (undefined4 *)0x0;
            }
            else {
              FUN_0045def0(&DAT_006560a0,0,0,0);
              puVar3[5] = param_1;
              *puVar3 = &PTR_FUN_0060aa3c;
            }
            FUN_0045da60(puVar3);
          }
          iVar5 = *(int *)(param_1 + 900);
          *(int *)(param_1 + 0x3bc) = (int)uVar4 / iVar5;
          *(int *)(param_1 + 0x3b8) = (int)uVar4 % iVar5;
          iVar5 = *(int *)(*(int *)(param_1 + 0x3c0) +
                          (((int)uVar4 / iVar5) * iVar5 + (int)uVar4 % iVar5) * 4);
          if (*(char *)(iVar5 + 0x19) == '\0') {
            *(undefined1 *)(iVar5 + 0x19) = 1;
            puVar3 = (undefined4 *)thunk_FUN_00479a60(0x1c);
            if (puVar3 == (undefined4 *)0x0) {
              puVar3 = (undefined4 *)0x0;
            }
            else {
              FUN_0045def0(&DAT_0065604c,0,0,0);
              puVar3[5] = param_1;
              *puVar3 = &PTR_FUN_0060aa3c;
            }
            param_2 = puVar3;
            if (puVar3 != (undefined4 *)0x0) {
              puVar3[2] = *(undefined4 *)(iVar5 + 8);
              FUN_00495670(&param_2);
            }
            puVar3 = (undefined4 *)thunk_FUN_00479a60(0x1c);
            if (puVar3 == (undefined4 *)0x0) {
              puVar3 = (undefined4 *)0x0;
            }
            else {
              FUN_0045def0(&DAT_00656010,1,1,0);
              puVar3[5] = param_1;
              *puVar3 = &PTR_FUN_0060aa3c;
            }
            FUN_0045da60(puVar3);
          }
          if (*(short *)(param_1 + 0x40d) != 0) {
            iVar5 = 0;
            do {
              param_2 = *(undefined4 **)(*(int *)(param_1 + 0x409) + iVar5 * 4);
              if (param_2 != (undefined4 *)0x0) {
                *(int *)((int)param_2 + 4) = *(int *)((int)param_2 + 4) + 1;
                if ((*(int *)((int)param_2 + 0x10) != 0) &&
                   (*(code **)((int)param_2 + 8) != (code *)0x0)) {
                  (**(code **)((int)param_2 + 8))(param_1);
                }
              }
              FUN_0049a1e0();
              iVar5 = iVar5 + 1;
            } while (iVar5 < (int)(uint)*(ushort *)(param_1 + 0x40d));
          }
        }
        return;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(ushort *)(local_4 + 2));
  }
  FUN_00475e70();
  return;
}


