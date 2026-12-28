
/* ==== FUN_004cee60 @ 004cee60 ==== 
 * signature: undefined FUN_004cee60(void)
 * body: 004cee60-004cf251
 */

bool __thiscall FUN_004cee60(int param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  float10 fVar11;
  int local_44;
  undefined1 local_40 [4];
  undefined1 local_3c [4];
  int local_38;
  undefined1 local_34 [4];
  undefined1 local_30 [4];
  uint local_2c;
  uint local_28;
  float local_24;
  undefined1 local_20 [4];
  uint local_1c;
  int local_18;
  int local_14;
  undefined1 local_10;
  undefined3 uStack_f;
  int local_c;
  undefined4 local_8;
  uint local_4;
  
  local_4 = 0;
  if (DAT_00665908 == 0) {
    iVar5 = FUN_00423d90(0x38);
    if (iVar5 == 0) {
      DAT_00665908 = 0;
    }
    else {
      DAT_00665908 = FUN_004ccf70();
    }
  }
  cVar3 = *(char *)(DAT_00665908 + 10);
  local_14 = -1;
  local_38 = 0;
  local_44 = 0;
  local_24 = 1.0;
  local_18 = 0;
  if (*(short *)(param_2 + 8) != 0) {
    do {
      local_28 = local_28 & 0xffffff00;
      local_2c = local_2c & 0xffffff00;
      FUN_0047b470(local_40);
      FUN_0047b440(&param_3);
      if (*(short *)(param_3 + 2) == 0) {
        local_44 = local_44 + 1;
      }
      else {
        iVar5 = __strcmpi((char *)(param_3 + 6),s_Count_0063f424);
        if (iVar5 == 0) {
          local_14 = FUN_00477620();
        }
        else {
          _local_10 = CONCAT31(uStack_f,*(undefined1 *)(param_3 + 6));
          iVar5 = FUN_0055a183(*(undefined1 *)(param_3 + 6));
          if (iVar5 != 0) {
            FUN_0047c060(local_40);
            iVar5 = FUN_0047c2a0(local_c + 6,local_8);
            if ((iVar5 < 2) || (iVar5 = FUN_0047c2a0(local_c + 6,local_8), 6 < iVar5)) {
              local_44 = local_44 + 1;
            }
            else {
              FUN_00477f50(s_bitmaps_006404d8);
              FUN_0047c2d0(local_34,local_c + 6,local_8,1);
              FUN_00482570(local_3c,local_34,local_30);
              FUN_004780a0();
              FUN_004780a0();
              iVar5 = FUN_0048a460(local_3c);
              uVar6 = FUN_0047c2a0(local_c + 6,local_8);
              switch(uVar6) {
              case 6:
                uVar4 = FUN_0047c1e0(local_c + 6,local_8,5);
                local_2c = CONCAT31(local_2c._1_3_,uVar4);
              case 5:
                uVar4 = FUN_0047c1e0(local_c + 6,local_8,4);
                local_28 = CONCAT31(local_28._1_3_,uVar4);
              case 4:
                uVar4 = FUN_0047c1e0(local_c + 6,local_8,3);
                *(undefined1 *)(iVar5 + 0x24) = uVar4;
              case 3:
                fVar11 = (float10)FUN_0047c080(local_c + 6,local_8,2);
                local_24 = (float)fVar11;
              case 2:
                if (cVar3 != '\0') {
                  iVar7 = FUN_00423d90(0x20);
                  if (iVar7 == 0) {
                    puVar8 = (undefined4 *)0x0;
                  }
                  else {
                    FUN_0047c2d0(local_20,local_c + 6,local_8,0);
                    local_4 = local_4 | 1;
                    puVar8 = (undefined4 *)FUN_0048ce80(local_20,iVar5,local_24,local_28,local_2c);
                  }
                  if ((local_4 & 1) != 0) {
                    local_4 = local_4 & 0xfffffffe;
                    FUN_004780a0();
                  }
                  if (puVar8 != (undefined4 *)0x0) {
                    puVar8[1] = puVar8[1] + 1;
                  }
                  uVar9 = (uint)*(ushort *)(param_1 + 0x40);
                  if ((uint)*(ushort *)(param_1 + 0x42) < uVar9 + 1) {
                    uVar10 = uVar9;
                    if (*(ushort *)(param_1 + 0x40) < 2) {
                      uVar10 = 1;
                    }
                    local_1c = uVar10 + uVar9;
                    if ((uint)DAT_0063fdc4 < uVar10 + uVar9) {
                      local_1c = (uint)DAT_0063fdc4;
                    }
                    uVar6 = FUN_004e3200(&local_1c);
                    FUN_004770a0(*(int *)(param_1 + 0x3c),
                                 *(int *)(param_1 + 0x3c) + (uint)*(ushort *)(param_1 + 0x40) * 4,
                                 uVar6);
                    FUN_0047bb80(*(undefined4 *)(param_1 + 0x3c),
                                 (uint)*(ushort *)(param_1 + 0x42) << 2);
                    *(undefined4 *)(param_1 + 0x3c) = uVar6;
                    *(undefined2 *)(param_1 + 0x42) = (undefined2)local_1c;
                  }
                  puVar2 = (undefined4 *)
                           (*(int *)(param_1 + 0x3c) + (uint)*(ushort *)(param_1 + 0x40) * 4);
                  if ((puVar2 != (undefined4 *)0x0) &&
                     (*puVar2 = puVar8, puVar8 != (undefined4 *)0x0)) {
                    puVar8[1] = puVar8[1] + 1;
                  }
                  *(short *)(param_1 + 0x40) = *(short *)(param_1 + 0x40) + 1;
                  if (puVar8 != (undefined4 *)0x0) {
                    piVar1 = puVar8 + 1;
                    *piVar1 = *piVar1 + -1;
                    if (*piVar1 == 0) {
                      puVar8[1] = 0xffffffff;
                      (**(code **)*puVar8)(1);
                    }
                  }
                }
                local_38 = local_38 + 1;
                FUN_004780a0();
                break;
              default:
                local_44 = local_44 + 1;
                FUN_004780a0();
              }
            }
            FUN_004780a0();
          }
        }
      }
      FUN_004780a0();
      FUN_004780a0();
      local_18 = local_18 + 1;
    } while (local_18 < (int)(uint)*(ushort *)(param_2 + 8));
    if (local_38 == local_14) goto LAB_004cf23f;
  }
  local_44 = local_44 + 1;
LAB_004cf23f:
  return local_44 == 0;
}


