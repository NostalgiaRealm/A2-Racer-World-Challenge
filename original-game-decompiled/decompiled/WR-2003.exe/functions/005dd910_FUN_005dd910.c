
/* ==== FUN_005dd910 @ 005dd910 ==== 
 * signature: undefined FUN_005dd910(void)
 * body: 005dd910-005ddd0b
 */

int FUN_005dd910(int param_1,int param_2,int *param_3)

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
  undefined4 *local_10;
  uint local_c;
  int local_8;
  uint local_4;
  
  iVar1 = *(int *)(param_1 + 0x38);
  local_c = 0;
  if (iVar1 != 0) {
    puVar2 = *(undefined4 **)(iVar1 + 4);
    local_10 = (undefined4 *)(iVar1 + 8);
    while (puVar2 != (undefined4 *)0x0) {
      local_4 = puVar2[3] & 0xffffff;
      iVar1 = puVar2[1];
      iVar11 = iVar1;
      if (iVar1 == param_1) {
        iVar11 = puVar2[2];
      }
      if ((*(uint *)(iVar11 + 0x50) & 0x400) == 0) {
        uVar9 = (uint)(iVar1 == param_1);
        local_c = uVar9;
        local_14 = FUN_005dc4a0(DAT_006677a4);
        FUN_005dbc20(&local_14,param_2);
        FUN_005dbc70(&local_14,*puVar2);
        local_8 = local_14;
        if (local_14 != 0) {
          puVar10 = (undefined4 *)(local_14 + 4);
          piVar3 = *(int **)(local_14 + 4);
          uVar9 = local_c;
          while (local_c = uVar9, piVar3 != (int *)0x0) {
            puVar10 = puVar10 + 1;
            if ((piVar3[5] & 0x10000000U) == 0) {
              piVar4 = (int *)*piVar3;
              piVar5 = (int *)piVar3[1];
              if (piVar3 == DAT_00667d98) {
                DAT_00667d98 = piVar4;
              }
              if (piVar5 == (int *)0x0) {
                DAT_00667d90 = (int *)*piVar3;
                DAT_00667d90[1] = 0;
              }
              else {
                *piVar5 = (int)piVar4;
                piVar4[1] = (int)piVar5;
              }
              DAT_00667da0 = DAT_00667da0 + -1;
              if (3 < DAT_006675d0) {
                FUN_005592e1(DAT_00667d54,s_qh_removevertex__remove_v_d_from_00656118,
                             piVar3[5] & 0xffffff);
              }
              piVar4 = DAT_00667d94;
              if (DAT_00667d94 == DAT_00667d98) {
                DAT_00667d98 = piVar3;
              }
              piVar3[5] = piVar3[5] | 0x10000000;
              piVar3[1] = piVar4[1];
              *piVar3 = (int)piVar4;
              piVar5 = piVar3;
              if ((undefined4 *)piVar4[1] != (undefined4 *)0x0) {
                *(undefined4 *)piVar4[1] = piVar3;
                piVar5 = DAT_00667d90;
              }
              DAT_00667d90 = piVar5;
              piVar4[1] = (int)piVar3;
              DAT_00667da0 = DAT_00667da0 + 1;
              if (3 < DAT_006675d0) {
                FUN_005592e1(DAT_00667d54,s_qh_appendvertex__append_v_d_to_v_00655e8c,
                             piVar3[5] & 0xffffff);
              }
            }
            uVar9 = local_c;
            piVar3 = (int *)*puVar10;
          }
        }
        iVar8 = FUN_005de6a0();
        *(int *)(iVar8 + 0x34) = local_8;
        *(uint *)(iVar8 + 0x50) = (uVar9 & 1) << 0xb | *(uint *)(iVar8 + 0x50) & 0xfffff7ff;
        FUN_005dbc20(iVar8 + 0x3c,iVar11);
        iVar1 = DAT_00667d6c;
        if (DAT_00667d6c == DAT_00667d74) {
          DAT_00667d74 = iVar8;
        }
        if (DAT_00667d6c == DAT_00667d70) {
          DAT_00667d70 = iVar8;
        }
        *(undefined4 *)(iVar8 + 0x2c) = *(undefined4 *)(DAT_00667d6c + 0x2c);
        *(int *)(iVar8 + 0x30) = iVar1;
        iVar7 = iVar8;
        if (*(int *)(iVar1 + 0x2c) != 0) {
          *(int *)(*(int *)(iVar1 + 0x2c) + 0x30) = iVar8;
          iVar7 = DAT_00667d68;
        }
        DAT_00667d68 = iVar7;
        *(int *)(iVar1 + 0x2c) = iVar8;
        DAT_00667d9c = DAT_00667d9c + 1;
        if (3 < DAT_006675d0) {
          FUN_005592e1(DAT_00667d54,s_qh_appendfacet__append_f_d_to_fa_00655e60,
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
        local_c = iVar8;
        if (DAT_00667630 == 0) {
          if ((uVar6 & 0x2000) == 0) {
            FUN_005dc730(*(undefined4 *)(iVar11 + 0x3c),param_1,iVar8);
          }
          else {
            if ((uVar6 & 0x1000) != 0) {
              FUN_00424060(s_qhull_internal_error__qh_makenew_00656198,
                           *(undefined4 *)(iVar11 + 0x4c),*(undefined4 *)(param_1 + 0x4c));
              FUN_005ee260(5,iVar11,param_1);
            }
            FUN_005dbc20(iVar11 + 0x3c,iVar8);
          }
          if ((*(uint *)(iVar11 + 0x50) & 0x1000) == 0) {
            FUN_005dbc20(iVar8 + 0x38,puVar2);
            if (uVar9 == 0) {
              puVar2[2] = iVar8;
            }
            else {
              puVar2[1] = iVar8;
            }
          }
          else {
            FUN_005dbf30(*(undefined4 *)(iVar11 + 0x38));
            FUN_005dc270(puVar2);
            FUN_005e71c0(puVar2,0x10);
          }
          if (3 < DAT_006675d0) {
            FUN_005592e1(DAT_00667d54,s_qh_makenew_nonsimplicial__create_00656148,
                         *(undefined4 *)(iVar8 + 0x4c),*(uint *)(param_2 + 0x14) & 0xffffff,local_4,
                         *(undefined4 *)(iVar11 + 0x4c));
          }
        }
        else if ((uVar6 & 0x1000) == 0) {
          FUN_005dbc20(iVar8 + 0x38,puVar2);
        }
      }
      else if (((DAT_00667630 == 0) && (*(int *)(iVar11 + 0x48) == DAT_00667e38)) &&
              (FUN_005dc270(puVar2), puVar2 != (undefined4 *)0x0)) {
        DAT_00667f04 = DAT_00667f04 + 1;
        puVar10 = (undefined4 *)(DAT_00667ed0 + *(int *)(DAT_00667ed8 + 0x40) * 4);
        *puVar2 = *(undefined4 *)(DAT_00667ed0 + *(int *)(DAT_00667ed8 + 0x40) * 4);
        *puVar10 = puVar2;
      }
      *(uint *)(iVar11 + 0x50) = *(uint *)(iVar11 + 0x50) | 0x2000;
      puVar2 = (undefined4 *)*local_10;
      local_10 = local_10 + 1;
    }
  }
  if (DAT_00667630 == 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x38) + 4) = 0;
  }
  return local_c;
}


