
/* ==== FUN_005d1fb0 @ 005d1fb0 ==== 
 * signature: undefined FUN_005d1fb0(void)
 * body: 005d1fb0-005d239b
 */

int FUN_005d1fb0(int param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
  int local_14;
  uint local_10;
  uint local_c;
  int local_8;
  undefined4 *local_4;
  
  iVar1 = *(int *)(param_1 + 0x38);
  local_8 = 0;
  if (iVar1 != 0) {
    local_4 = (undefined4 *)(iVar1 + 4);
    puVar2 = *(undefined4 **)(iVar1 + 4);
    while (puVar2 != (undefined4 *)0x0) {
      local_4 = local_4 + 1;
      iVar1 = puVar2[1];
      uVar9 = puVar2[3] & 0xffffff;
      iVar11 = iVar1;
      if (iVar1 == param_1) {
        iVar11 = puVar2[2];
      }
      local_10 = uVar9;
      if ((*(uint *)(iVar11 + 0x50) & 0x400) == 0) {
        local_c = (uint)(iVar1 == param_1);
        local_14 = FUN_005d0b40(DAT_006590ec);
        FUN_005d02c0(&local_14,param_2);
        FUN_005d0310(&local_14,*puVar2);
        local_8 = local_14;
        if (local_14 != 0) {
          puVar10 = (undefined4 *)(local_14 + 4);
          piVar3 = *(int **)(local_14 + 4);
          uVar9 = local_10;
          while (local_10 = uVar9, piVar3 != (int *)0x0) {
            puVar10 = puVar10 + 1;
            if ((piVar3[5] & 0x10000000U) == 0) {
              piVar4 = (int *)*piVar3;
              piVar5 = (int *)piVar3[1];
              if (piVar3 == DAT_006596e0) {
                DAT_006596e0 = piVar4;
              }
              if (piVar5 == (int *)0x0) {
                DAT_006596d8 = (int *)*piVar3;
                DAT_006596d8[1] = 0;
              }
              else {
                *piVar5 = (int)piVar4;
                piVar4[1] = (int)piVar5;
              }
              DAT_006596e8 = DAT_006596e8 + -1;
              if (3 < DAT_00658f18) {
                FUN_00553791(DAT_0065969c,s_qh_removevertex__remove_v_d_from_00647aa0,
                             piVar3[5] & 0xffffff);
              }
              piVar4 = DAT_006596dc;
              if (DAT_006596dc == DAT_006596e0) {
                DAT_006596e0 = piVar3;
              }
              piVar3[5] = piVar3[5] | 0x10000000;
              piVar3[1] = piVar4[1];
              *piVar3 = (int)piVar4;
              piVar5 = piVar3;
              if ((undefined4 *)piVar4[1] != (undefined4 *)0x0) {
                *(undefined4 *)piVar4[1] = piVar3;
                piVar5 = DAT_006596d8;
              }
              DAT_006596d8 = piVar5;
              piVar4[1] = (int)piVar3;
              DAT_006596e8 = DAT_006596e8 + 1;
              if (3 < DAT_00658f18) {
                FUN_00553791(DAT_0065969c,s_qh_appendvertex__append_v_d_to_v_00647814,
                             piVar3[5] & 0xffffff);
              }
            }
            uVar9 = local_10;
            piVar3 = (int *)*puVar10;
          }
        }
        iVar8 = FUN_005d2d10();
        *(int *)(iVar8 + 0x34) = local_8;
        *(uint *)(iVar8 + 0x50) =
             (local_c << 0xb ^ *(uint *)(iVar8 + 0x50)) & 0x800 ^ *(uint *)(iVar8 + 0x50);
        FUN_005d02c0(iVar8 + 0x3c,iVar11);
        iVar1 = DAT_006596b4;
        if (DAT_006596b4 == DAT_006596bc) {
          DAT_006596bc = iVar8;
        }
        if (DAT_006596b4 == DAT_006596b8) {
          DAT_006596b8 = iVar8;
        }
        *(undefined4 *)(iVar8 + 0x2c) = *(undefined4 *)(DAT_006596b4 + 0x2c);
        *(int *)(iVar8 + 0x30) = iVar1;
        iVar7 = iVar8;
        if (*(int *)(iVar1 + 0x2c) != 0) {
          *(int *)(*(int *)(iVar1 + 0x2c) + 0x30) = iVar8;
          iVar7 = DAT_006596b0;
        }
        DAT_006596b0 = iVar7;
        *(int *)(iVar1 + 0x2c) = iVar8;
        DAT_006596e4 = DAT_006596e4 + 1;
        if (3 < DAT_00658f18) {
          FUN_00553791(DAT_0065969c,s_qh_appendfacet__append_f_d_to_fa_006477e8,
                       *(undefined4 *)(iVar8 + 0x4c));
        }
        *param_3 = *param_3 + 1;
        if ((*(uint *)(iVar11 + 0x50) & 0x800000) != 0) {
          *(uint *)(iVar8 + 0x50) = *(uint *)(iVar8 + 0x50) | 0x1000000;
          if ((*(uint *)(iVar11 + 0x50) & 0x2000) == 0) {
            *(int *)(iVar8 + 0x20) = iVar8;
            *(int *)(iVar11 + 0x20) = iVar8;
          }
          else {
            iVar1 = *(int *)(iVar11 + 0x20);
            *(undefined4 *)(iVar8 + 0x20) = *(undefined4 *)(iVar1 + 0x20);
            *(int *)(iVar1 + 0x20) = iVar8;
          }
        }
        uVar6 = *(uint *)(iVar11 + 0x50);
        local_8 = iVar8;
        if (DAT_00658f78 == 0) {
          if ((uVar6 & 0x2000) == 0) {
            FUN_005d0dd0(*(undefined4 *)(iVar11 + 0x3c),param_1,iVar8);
          }
          else {
            if ((uVar6 & 0x1000) != 0) {
              FUN_004238b0(s_qhull_internal_error__qh_makenew_00647b20,
                           *(undefined4 *)(iVar11 + 0x4c),*(undefined4 *)(param_1 + 0x4c));
              FUN_005e2760(5,iVar11,param_1);
            }
            FUN_005d02c0(iVar11 + 0x3c,iVar8);
          }
          if ((*(uint *)(iVar11 + 0x50) & 0x1000) == 0) {
            FUN_005d02c0(iVar8 + 0x38,puVar2);
            if (local_c == 0) {
              puVar2[2] = iVar8;
            }
            else {
              puVar2[1] = iVar8;
            }
          }
          else {
            FUN_005d05e0(*(undefined4 *)(iVar11 + 0x38));
            FUN_005d0910(puVar2);
            FUN_005db770(puVar2,0x10);
          }
          if (3 < DAT_00658f18) {
            FUN_00553791(DAT_0065969c,s_qh_makenew_nonsimplicial__create_00647ad0,
                         *(undefined4 *)(iVar8 + 0x4c),*(uint *)(param_2 + 0x14) & 0xffffff,uVar9,
                         *(undefined4 *)(iVar11 + 0x4c));
          }
        }
        else if ((uVar6 & 0x1000) == 0) {
          FUN_005d02c0(iVar8 + 0x38,puVar2);
        }
      }
      else if ((DAT_00658f78 == 0) && (*(int *)(iVar11 + 0x48) == DAT_00659780)) {
        FUN_005d0910(puVar2);
        DAT_0065984c = DAT_0065984c + 1;
        puVar10 = (undefined4 *)(DAT_00659818 + *(int *)(DAT_00659820 + 0x40) * 4);
        *puVar2 = *(undefined4 *)(DAT_00659818 + *(int *)(DAT_00659820 + 0x40) * 4);
        *puVar10 = puVar2;
      }
      *(uint *)(iVar11 + 0x50) = *(uint *)(iVar11 + 0x50) | 0x2000;
      puVar2 = (undefined4 *)*local_4;
    }
  }
  if (DAT_00658f78 == 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x38) + 4) = 0;
  }
  return local_8;
}


