
/* ==== FUN_005ddd10 @ 005ddd10 ==== 
 * signature: undefined FUN_005ddd10(void)
 * body: 005ddd10-005ddfef
 */

int FUN_005ddd10(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint local_14;
  uint local_10;
  uint local_c;
  int *local_8;
  int local_4;
  
  iVar1 = *(int *)(param_1 + 0x3c);
  iVar9 = 0;
  if (iVar1 != 0) {
    iVar10 = *(int *)(iVar1 + 4);
    local_8 = (int *)(iVar1 + 8);
    if (iVar10 != 0) {
      do {
        if ((*(uint *)(iVar10 + 0x50) & 0x2400) == 0) {
          local_4 = FUN_005dd630(iVar10,param_1,&local_14,&local_c,1);
          piVar7 = (int *)(local_4 + 4);
          *piVar7 = param_2;
          uVar8 = local_14 ^ local_c;
          local_10 = local_14;
          if ((*(uint *)(iVar10 + 0x50) & 0x800) == 0) {
            local_10 = ~local_14;
          }
          local_10 = local_10 & 1;
          if (local_4 != 0) {
            piVar2 = (int *)*piVar7;
            while (piVar2 != (int *)0x0) {
              piVar7 = piVar7 + 1;
              if ((piVar2[5] & 0x10000000U) == 0) {
                piVar3 = (int *)*piVar2;
                piVar4 = (int *)piVar2[1];
                if (piVar2 == DAT_00667d98) {
                  DAT_00667d98 = piVar3;
                }
                if (piVar4 == (int *)0x0) {
                  DAT_00667d90 = (int *)*piVar2;
                  DAT_00667d90[1] = 0;
                }
                else {
                  *piVar4 = (int)piVar3;
                  piVar3[1] = (int)piVar4;
                }
                DAT_00667da0 = DAT_00667da0 + -1;
                if (3 < DAT_006675d0) {
                  FUN_005592e1(DAT_00667d54,s_qh_removevertex__remove_v_d_from_00656118,
                               piVar2[5] & 0xffffff);
                }
                piVar3 = DAT_00667d94;
                if (DAT_00667d94 == DAT_00667d98) {
                  DAT_00667d98 = piVar2;
                }
                piVar2[5] = piVar2[5] | 0x10000000;
                piVar2[1] = piVar3[1];
                *piVar2 = (int)piVar3;
                piVar4 = piVar2;
                if ((undefined4 *)piVar3[1] != (undefined4 *)0x0) {
                  *(undefined4 *)piVar3[1] = piVar2;
                  piVar4 = DAT_00667d90;
                }
                DAT_00667d90 = piVar4;
                piVar3[1] = (int)piVar2;
                DAT_00667da0 = DAT_00667da0 + 1;
                if (3 < DAT_006675d0) {
                  FUN_005592e1(DAT_00667d54,s_qh_appendvertex__append_v_d_to_v_00655e8c,
                               piVar2[5] & 0xffffff);
                }
              }
              piVar2 = (int *)*piVar7;
            }
          }
          iVar9 = FUN_005de6a0();
          uVar5 = local_10;
          *(int *)(iVar9 + 0x34) = local_4;
          *(uint *)(iVar9 + 0x50) = (local_10 & 1) << 0xb | *(uint *)(iVar9 + 0x50) & 0xfffff7ff;
          FUN_005dbc20(iVar9 + 0x3c,iVar10);
          iVar1 = DAT_00667d6c;
          if (DAT_00667d6c == DAT_00667d74) {
            DAT_00667d74 = iVar9;
          }
          if (DAT_00667d6c == DAT_00667d70) {
            DAT_00667d70 = iVar9;
          }
          *(undefined4 *)(iVar9 + 0x2c) = *(undefined4 *)(DAT_00667d6c + 0x2c);
          *(int *)(iVar9 + 0x30) = iVar1;
          iVar6 = iVar9;
          if (*(int *)(iVar1 + 0x2c) != 0) {
            *(int *)(*(int *)(iVar1 + 0x2c) + 0x30) = iVar9;
            iVar6 = DAT_00667d68;
          }
          DAT_00667d68 = iVar6;
          *(int *)(iVar1 + 0x2c) = iVar9;
          DAT_00667d9c = DAT_00667d9c + 1;
          if (3 < DAT_006675d0) {
            FUN_005592e1(DAT_00667d54,s_qh_appendfacet__append_f_d_to_fa_00655e60,
                         *(undefined4 *)(iVar9 + 0x4c));
          }
          *param_3 = *param_3 + 1;
          if (((*(uint *)(iVar10 + 0x50) & 0x800000) != 0) &&
             ((DAT_00667640 != 0 || (DAT_006675f8 != 0)))) {
            *(int *)(iVar9 + 0x20) = iVar9;
            *(uint *)(iVar9 + 0x50) = *(uint *)(iVar9 + 0x50) | 0x1000000;
          }
          if (DAT_00667630 == 0) {
            *(int *)(*(int *)(iVar10 + 0x3c) + 4 + local_14 * 4) = iVar9;
          }
          if (3 < DAT_006675d0) {
            FUN_005592e1(DAT_00667d54,s_qh_makenew_simplicial__create_fa_006561f8,
                         *(undefined4 *)(iVar9 + 0x4c),uVar5,*(uint *)(param_2 + 0x14) & 0xffffff,
                         *(undefined4 *)(iVar10 + 0x4c),local_14,*(uint *)(iVar10 + 0x50) >> 0xb & 1
                         ,*(undefined4 *)(param_1 + 0x4c),local_c,uVar8 & 1);
          }
        }
        iVar10 = *local_8;
        local_8 = local_8 + 1;
      } while (iVar10 != 0);
      return iVar9;
    }
  }
  return 0;
}


