
/* ==== FUN_004f2bd0 @ 004f2bd0 ==== 
 * signature: undefined FUN_004f2bd0(void)
 * body: 004f2bd0-004f2f4c
 */

void __thiscall FUN_004f2bd0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  char cVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  int local_c;
  undefined1 local_8 [4];
  undefined4 local_4;
  
  puVar7 = param_3;
  if (param_3 == (undefined4 *)0x0) {
    iVar5 = FUN_004799e0(0x8c);
    if (iVar5 == 0) {
      uVar6 = 0;
    }
    else {
      iVar5 = thunk_FUN_00479a60(0x24);
      if (iVar5 == 0) {
        uVar6 = FUN_004ede80(param_2,0);
      }
      else {
        uVar6 = FUN_004ed8f0();
        uVar6 = FUN_004ede80(param_2,uVar6);
      }
    }
    FUN_004bf0d0(uVar6);
    FUN_004ddcc0(&param_3);
    FUN_0049a1e0();
    return;
  }
  FUN_00478720(&local_c,s_LaunchPad_00639be0,&DAT_00654ebc);
  puVar9 = param_2;
  if (*(short *)(local_c + 2) == 0) {
    iVar5 = FUN_004799e0(0x8c);
    if (iVar5 == 0) {
      uVar6 = 0;
    }
    else {
      iVar5 = thunk_FUN_00479a60(0x24);
      if (iVar5 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = FUN_004ed8f0();
      }
      FUN_004edac0(puVar7);
      uVar6 = FUN_004ede80(param_2,uVar6);
    }
    FUN_004bf0d0(uVar6);
    FUN_004ddcc0(&param_3);
    if (param_3 != (undefined4 *)0x0) {
      FUN_00401e10();
    }
    FUN_00475e70();
    return;
  }
  FUN_004f5cd0(local_8,param_2,&local_c);
  puVar2 = (undefined4 *)FUN_004f5df0(local_4);
  if (puVar2 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)FUN_004799e0(0x8c);
    if (puVar4 == (undefined4 *)0x0) goto LAB_004f2dd2;
    iVar5 = thunk_FUN_00479a60(0x24);
    if (iVar5 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = FUN_004ed8f0();
    }
    FUN_004edac0(puVar7);
    FUN_004edc20(uVar6);
  }
  else {
    uVar8 = 0;
    if (puVar2[0x3c] != 0) {
      do {
        uVar3 = *(uint *)(puVar2[0x3a] + uVar8 * 4);
        if (uVar3 != 0) {
          cVar1 = FUN_004079d0(&DAT_006585a0);
          uVar3 = -(uint)(cVar1 != '\0') & uVar3;
          puVar7 = param_3;
          if (uVar3 != 0) {
            puVar7 = (undefined4 *)FUN_004799e0(0x8c);
            if (puVar7 == (undefined4 *)0x0) {
              puVar7 = (undefined4 *)0x0;
            }
            else {
              iVar5 = thunk_FUN_00479a60(0x24);
              if (iVar5 == 0) {
                uVar6 = 0;
              }
              else {
                uVar6 = FUN_004ed8f0();
              }
              FUN_004edac0(param_3);
              FUN_004edc20(uVar6);
              FUN_004bf0d0(uVar3);
              *puVar7 = &PTR_FUN_0060e43c;
            }
            if (puVar7 != (undefined4 *)0x0) {
              puVar7[1] = puVar7[1] + 1;
            }
            uVar8 = *(ushort *)(param_1 + 0xa0) + 1;
            param_2 = puVar7;
            if (*(ushort *)(param_1 + 0xa2) < uVar8) {
              uVar6 = FUN_004bf5f0(uVar8);
              FUN_004749e0(uVar6);
            }
            puVar7 = param_2;
            if (*(int *)(param_1 + 0x9c) + (uint)*(ushort *)(param_1 + 0xa0) * 4 != 0) {
              FUN_004bf620(&param_2);
              puVar7 = param_2;
            }
            goto LAB_004f2e24;
          }
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < (uint)puVar2[0x3c]);
    }
    puVar4 = (undefined4 *)FUN_004799e0(0x8c);
    if (puVar4 == (undefined4 *)0x0) {
LAB_004f2dd2:
      puVar4 = (undefined4 *)0x0;
      goto LAB_004f2dd4;
    }
    iVar5 = thunk_FUN_00479a60(0x24);
    if (iVar5 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = FUN_004ed8f0();
    }
    FUN_004edac0(puVar7);
    FUN_004edc20(uVar6);
    puVar9 = puVar2;
  }
  FUN_0041b5b0(puVar9);
  *puVar4 = &PTR_FUN_0060e420;
LAB_004f2dd4:
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar4[1] + 1;
  }
  uVar8 = *(ushort *)(param_1 + 0xa0) + 1;
  param_3 = puVar4;
  if (*(ushort *)(param_1 + 0xa2) < uVar8) {
    uVar6 = FUN_004bf5f0(uVar8);
    FUN_004749e0(uVar6);
  }
  puVar7 = param_3;
  if (*(int *)(param_1 + 0x9c) + (uint)*(ushort *)(param_1 + 0xa0) * 4 != 0) {
    FUN_004bf620(&param_3);
    puVar7 = param_3;
  }
LAB_004f2e24:
  *(short *)(param_1 + 0xa0) = *(short *)(param_1 + 0xa0) + 1;
  if (puVar7 != (undefined4 *)0x0) {
    FUN_00401e10();
  }
  FUN_0041b310();
  FUN_00475e70();
  FUN_00475e70();
  return;
}


