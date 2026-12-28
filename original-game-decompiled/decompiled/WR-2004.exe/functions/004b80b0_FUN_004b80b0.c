
/* ==== FUN_004b80b0 @ 004b80b0 ==== 
 * signature: undefined FUN_004b80b0(void)
 * body: 004b80b0-004b831e
 */

void __thiscall FUN_004b80b0(int param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined *puVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  char cStack_1d;
  int iStack_1c;
  int iStack_18;
  undefined1 auStack_14 [4];
  int local_10;
  uint local_c;
  undefined1 auStack_8 [8];
  
  local_10 = param_1;
  FUN_00489d70(&local_c,param_2,s_General_0062bfa8,s_ExcludeFromColorMorph_006360e0,&DAT_0063158c);
  cVar2 = FUN_00475510();
  FUN_00475e70();
  if ((cVar2 == '\0') && (local_c = 0, *(int *)(param_2 + 0xf0) != 0)) {
    do {
      piVar1 = *(int **)(*(int *)(param_2 + 0xe8) + local_c * 4);
      if (piVar1 != (int *)0x0) {
        for (puVar3 = (undefined4 *)(**(code **)(*piVar1 + 4))(); puVar3 != (undefined4 *)0x0;
            puVar3 = (undefined4 *)puVar3[1]) {
          if (puVar3 == &DAT_00658890) {
            FUN_004b80b0(piVar1);
            goto LAB_004b82fa;
          }
        }
        for (puVar3 = (undefined4 *)(**(code **)(*piVar1 + 4))(); puVar3 != (undefined4 *)0x0;
            puVar3 = (undefined4 *)puVar3[1]) {
          if (puVar3 == &DAT_0065885c) {
            iVar9 = piVar1[0x3b];
            if ((iVar9 != 0) &&
               ((iStack_18 = iVar9, iVar8 = FUN_004793d0(&iStack_18,&cStack_1d), cStack_1d == '\0'
                || (iVar8 < 0)))) {
              puVar3 = (undefined4 *)thunk_FUN_00479a60(0x14);
              if (puVar3 == (undefined4 *)0x0) {
                puVar3 = (undefined4 *)0x0;
              }
              else {
                *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
                iStack_1c = iVar9;
                FUN_004012e0();
                FUN_004bf620(&iStack_1c);
                FUN_004bdac0();
                *puVar3 = &PTR_FUN_0060cd0c;
                FUN_004b7ef0();
                FUN_0041b310();
              }
              FUN_004bf0d0(puVar3);
              FUN_004bf0f0(auStack_14,&iStack_18);
              FUN_0049a1e0();
              param_1 = local_10;
            }
            goto LAB_004b82fa;
          }
        }
        for (puVar4 = (undefined *)(**(code **)(*piVar1 + 4))(); puVar4 != (undefined *)0x0;
            puVar4 = *(undefined **)(puVar4 + 4)) {
          if (puVar4 == &DAT_00657254) {
            iVar9 = 0;
            if ((short)piVar1[0x3a] != 0) {
              iVar8 = 0;
              do {
                iVar5 = *(int *)(piVar1[0x39] + 0x14 + iVar8);
                if (iVar5 != 0) {
                  FUN_0041b5b0(iVar5);
                  iVar5 = thunk_FUN_00479a60(0x10);
                  if (iVar5 == 0) {
                    uVar6 = 0;
                  }
                  else {
                    uVar6 = FUN_004012f0();
                  }
                  FUN_0041b5b0(uVar6);
                  FUN_004b7b20();
                  uVar7 = *(ushort *)(param_1 + 0x1c) + 1;
                  if (*(ushort *)(param_1 + 0x1e) < uVar7) {
                    uVar6 = FUN_004bf5f0(uVar7);
                    FUN_004bf6a0(uVar6);
                  }
                  if (*(int *)(param_1 + 0x18) + (uint)*(ushort *)(param_1 + 0x1c) * 8 != 0) {
                    FUN_004bf2d0(auStack_8);
                  }
                  *(short *)(param_1 + 0x1c) = *(short *)(param_1 + 0x1c) + 1;
                  FUN_004b8320();
                  param_1 = local_10;
                }
                iVar9 = iVar9 + 1;
                iVar8 = iVar8 + 0x18;
              } while (iVar9 < (int)(uint)*(ushort *)(piVar1 + 0x3a));
            }
            break;
          }
        }
      }
LAB_004b82fa:
      local_c = local_c + 1;
    } while (local_c < *(uint *)(param_2 + 0xf0));
  }
  return;
}


