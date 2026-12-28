
/* ==== FUN_004cb050 @ 004cb050 ==== 
 * signature: undefined FUN_004cb050(void)
 * body: 004cb050-004cb42b
 */

bool __thiscall FUN_004cb050(int param_1,int param_2,int param_3)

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
  int local_40;
  undefined1 local_3c [4];
  undefined1 local_38 [4];
  int local_34;
  undefined1 local_30 [4];
  undefined1 local_2c [4];
  uint local_28;
  uint local_24;
  float local_20;
  undefined1 local_1c [4];
  uint local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  uint local_4;
  
  local_4 = 0;
  if (DAT_0065739c == 0) {
    iVar5 = thunk_FUN_00479a60(0x38);
    if (iVar5 == 0) {
      DAT_0065739c = 0;
    }
    else {
      DAT_0065739c = FUN_004c91d0();
    }
  }
  cVar3 = *(char *)(DAT_0065739c + 10);
  local_10 = -1;
  local_34 = 0;
  local_40 = 0;
  local_20 = 1.0;
  local_14 = 0;
  if (*(short *)(param_2 + 8) != 0) {
    do {
      local_24 = local_24 & 0xffffff00;
      local_28 = local_28 & 0xffffff00;
      FUN_00479110(local_3c);
      FUN_004790e0(&param_3);
      if (*(short *)(param_3 + 2) == 0) {
        local_40 = local_40 + 1;
      }
      else {
        iVar5 = __strcmpi((char *)(param_3 + 6),s_Count_006311cc);
        if (iVar5 == 0) {
          local_10 = FUN_00475480();
        }
        else {
          iVar5 = FUN_00554633(*(undefined1 *)(param_3 + 6));
          if (iVar5 != 0) {
            FUN_00479ef0(local_3c);
            iVar5 = FUN_0047a140(local_c + 6,local_8);
            if ((iVar5 < 2) || (iVar5 = FUN_0047a140(local_c + 6,local_8), 6 < iVar5)) {
              local_40 = local_40 + 1;
            }
            else {
              FUN_00475d20(s_bitmaps_006321d8);
              FUN_0047a170(local_30,local_c + 6,local_8,1);
              FUN_004804f0(local_38,local_30,local_2c);
              FUN_00475e70();
              FUN_00475e70();
              iVar5 = FUN_004883f0(local_38);
              uVar6 = FUN_0047a140(local_c + 6,local_8);
              switch(uVar6) {
              case 6:
                uVar4 = FUN_0047a070(local_c + 6,local_8,5);
                local_28 = CONCAT31(local_28._1_3_,uVar4);
              case 5:
                uVar4 = FUN_0047a070(local_c + 6,local_8,4);
                local_24 = CONCAT31(local_24._1_3_,uVar4);
              case 4:
                uVar4 = FUN_0047a070(local_c + 6,local_8,3);
                *(undefined1 *)(iVar5 + 0x24) = uVar4;
              case 3:
                fVar11 = (float10)FUN_00479f10(local_c + 6,local_8,2);
                local_20 = (float)fVar11;
              case 2:
                if (cVar3 != '\0') {
                  iVar7 = thunk_FUN_00479a60(0x20);
                  if (iVar7 == 0) {
                    puVar8 = (undefined4 *)0x0;
                  }
                  else {
                    FUN_0047a170(local_1c,local_c + 6,local_8,0);
                    local_4 = local_4 | 1;
                    puVar8 = (undefined4 *)FUN_0048ad10(local_1c,iVar5,local_20,local_24,local_28);
                  }
                  if ((local_4 & 1) != 0) {
                    local_4 = local_4 & 0xfffffffe;
                    FUN_00475e70();
                  }
                  if (puVar8 != (undefined4 *)0x0) {
                    puVar8[1] = puVar8[1] + 1;
                  }
                  uVar9 = (uint)*(ushort *)(param_1 + 0x40);
                  if ((uint)*(ushort *)(param_1 + 0x42) < uVar9 + 1) {
                    uVar10 = uVar9;
                    if (uVar9 < 2) {
                      uVar10 = 1;
                    }
                    local_18 = uVar9 + uVar10;
                    if ((uint)DAT_00631b00 < uVar9 + uVar10) {
                      local_18 = (uint)DAT_00631b00;
                    }
                    uVar6 = FUN_0048be90(&local_18);
                    FUN_0049a480(*(int *)(param_1 + 0x3c),
                                 *(int *)(param_1 + 0x3c) + (uint)*(ushort *)(param_1 + 0x40) * 4,
                                 uVar6);
                    FUN_00479a20(*(undefined4 *)(param_1 + 0x3c),
                                 (uint)*(ushort *)(param_1 + 0x42) << 2);
                    *(undefined4 *)(param_1 + 0x3c) = uVar6;
                    *(undefined2 *)(param_1 + 0x42) = (undefined2)local_18;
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
                local_34 = local_34 + 1;
                FUN_00475e70();
                break;
              default:
                local_40 = local_40 + 1;
                FUN_00475e70();
              }
            }
            FUN_00475e70();
          }
        }
      }
      FUN_00475e70();
      FUN_00475e70();
      local_14 = local_14 + 1;
    } while (local_14 < (int)(uint)*(ushort *)(param_2 + 8));
    if (local_34 == local_10) goto LAB_004cb419;
  }
  local_40 = local_40 + 1;
LAB_004cb419:
  return local_40 == 0;
}


