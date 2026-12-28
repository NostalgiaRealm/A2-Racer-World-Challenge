
/* ==== FUN_005d23a0 @ 005d23a0 ==== 
 * signature: undefined FUN_005d23a0(void)
 * body: 005d23a0-005d2662
 */

int FUN_005d23a0(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  uint local_14;
  uint local_10;
  uint local_c;
  int local_8;
  int *local_4;
  
  iVar1 = *(int *)(param_1 + 0x3c);
  iVar10 = 0;
  if (iVar1 != 0) {
    local_4 = (int *)(iVar1 + 4);
    iVar1 = *(int *)(iVar1 + 4);
    while (iVar1 != 0) {
      local_4 = local_4 + 1;
      if ((*(uint *)(iVar1 + 0x50) & 0x2400) == 0) {
        local_8 = FUN_005d1cc0(iVar1,param_1,&local_14,&local_c,1);
        piVar8 = (int *)(local_8 + 4);
        *piVar8 = param_2;
        uVar9 = local_14 ^ local_c;
        local_10 = local_14;
        if ((*(uint *)(iVar1 + 0x50) & 0x800) == 0) {
          local_10 = ~local_14;
        }
        local_10 = local_10 & 1;
        piVar2 = (int *)*piVar8;
        while (piVar2 != (int *)0x0) {
          piVar8 = piVar8 + 1;
          if ((piVar2[5] & 0x10000000U) == 0) {
            piVar3 = (int *)*piVar2;
            piVar4 = (int *)piVar2[1];
            if (piVar2 == DAT_006596e0) {
              DAT_006596e0 = piVar3;
            }
            if (piVar4 == (int *)0x0) {
              DAT_006596d8 = (int *)*piVar2;
              DAT_006596d8[1] = 0;
            }
            else {
              *piVar4 = (int)piVar3;
              piVar3[1] = (int)piVar4;
            }
            DAT_006596e8 = DAT_006596e8 + -1;
            if (3 < DAT_00658f18) {
              FUN_00553791(DAT_0065969c,s_qh_removevertex__remove_v_d_from_00647aa0,
                           piVar2[5] & 0xffffff);
            }
            piVar3 = DAT_006596dc;
            if (DAT_006596dc == DAT_006596e0) {
              DAT_006596e0 = piVar2;
            }
            piVar2[5] = piVar2[5] | 0x10000000;
            piVar2[1] = piVar3[1];
            *piVar2 = (int)piVar3;
            piVar4 = piVar2;
            if ((undefined4 *)piVar3[1] != (undefined4 *)0x0) {
              *(undefined4 *)piVar3[1] = piVar2;
              piVar4 = DAT_006596d8;
            }
            DAT_006596d8 = piVar4;
            piVar3[1] = (int)piVar2;
            DAT_006596e8 = DAT_006596e8 + 1;
            if (3 < DAT_00658f18) {
              FUN_00553791(DAT_0065969c,s_qh_appendvertex__append_v_d_to_v_00647814,
                           piVar2[5] & 0xffffff);
            }
          }
          piVar2 = (int *)*piVar8;
        }
        iVar10 = FUN_005d2d10();
        uVar6 = local_10;
        *(int *)(iVar10 + 0x34) = local_8;
        *(uint *)(iVar10 + 0x50) =
             (local_10 << 0xb ^ *(uint *)(iVar10 + 0x50)) & 0x800 ^ *(uint *)(iVar10 + 0x50);
        FUN_005d02c0(iVar10 + 0x3c,iVar1);
        iVar5 = DAT_006596b4;
        if (DAT_006596b4 == DAT_006596bc) {
          DAT_006596bc = iVar10;
        }
        if (DAT_006596b4 == DAT_006596b8) {
          DAT_006596b8 = iVar10;
        }
        *(undefined4 *)(iVar10 + 0x2c) = *(undefined4 *)(DAT_006596b4 + 0x2c);
        *(int *)(iVar10 + 0x30) = iVar5;
        iVar7 = iVar10;
        if (*(int *)(iVar5 + 0x2c) != 0) {
          *(int *)(*(int *)(iVar5 + 0x2c) + 0x30) = iVar10;
          iVar7 = DAT_006596b0;
        }
        DAT_006596b0 = iVar7;
        *(int *)(iVar5 + 0x2c) = iVar10;
        DAT_006596e4 = DAT_006596e4 + 1;
        if (3 < DAT_00658f18) {
          FUN_00553791(DAT_0065969c,s_qh_appendfacet__append_f_d_to_fa_006477e8,
                       *(undefined4 *)(iVar10 + 0x4c));
        }
        *param_3 = *param_3 + 1;
        if (((*(uint *)(iVar1 + 0x50) & 0x800000) != 0) &&
           ((DAT_00658f88 != 0 || (DAT_00658f40 != 0)))) {
          *(int *)(iVar10 + 0x20) = iVar10;
          *(uint *)(iVar10 + 0x50) = *(uint *)(iVar10 + 0x50) | 0x1000000;
        }
        if (DAT_00658f78 == 0) {
          *(int *)(*(int *)(iVar1 + 0x3c) + 4 + local_14 * 4) = iVar10;
        }
        if (3 < DAT_00658f18) {
          FUN_00553791(DAT_0065969c,s_qh_makenew_simplicial__create_fa_00647b80,
                       *(undefined4 *)(iVar10 + 0x4c),uVar6,*(uint *)(param_2 + 0x14) & 0xffffff,
                       *(undefined4 *)(iVar1 + 0x4c),local_14,*(uint *)(iVar1 + 0x50) >> 0xb & 1,
                       *(undefined4 *)(param_1 + 0x4c),local_c,uVar9 & 1);
        }
      }
      iVar1 = *local_4;
    }
  }
  return iVar10;
}


