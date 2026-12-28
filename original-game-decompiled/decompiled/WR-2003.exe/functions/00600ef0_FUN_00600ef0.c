
/* ==== FUN_00600ef0 @ 00600ef0 ==== 
 * signature: undefined FUN_00600ef0(void)
 * body: 00600ef0-006010ef
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00600ef0(uint param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int local_10;
  
  local_10 = 0;
  if (1 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_mergecycle_all__begin_00661f0c);
  }
  uVar8 = param_1;
  if (param_1 != 0) {
    do {
      param_1 = *(uint *)(uVar8 + 0x30);
      if (param_1 == 0) break;
      if (*(int *)(uVar8 + 0x18) == 0) {
        if ((*(uint *)(uVar8 + 0x50) & 0x1000000) == 0) {
          FUN_00424060(s_qh_mergecycle_all__f_d_without_n_00661ee4,*(undefined4 *)(uVar8 + 0x4c));
          FUN_005e77f0(5,uVar8,0);
        }
        uVar4 = *(uint *)(uVar8 + 0x20);
        iVar1 = *(int *)(*(int *)(uVar8 + 0x3c) + 4);
        if (uVar4 == uVar8) {
          _DAT_00668390 = _DAT_00668390 + 1;
          iVar6 = *(int *)(uVar8 + 0x34);
          iVar2 = *(int *)(iVar6 + 4);
          piVar5 = (int *)(iVar6 + 4);
          if (iVar6 != 0) {
            iVar6 = *piVar5;
            while (iVar6 != 0) {
              piVar5 = piVar5 + 1;
              if (iVar6 != iVar2) {
                *(byte *)(iVar6 + 0x17) = *(byte *)(iVar6 + 0x17) | 4;
              }
              iVar6 = *piVar5;
            }
          }
          *(undefined4 *)(iVar1 + 0x20) = 0;
          FUN_006018c0(uVar8,iVar1,0,0,1);
        }
        else {
          iVar6 = 0;
          uVar7 = uVar8;
          for (; uVar4 != 0; uVar4 = (uVar4 == uVar8) - 1 & uVar3) {
            uVar3 = *(uint *)(uVar4 + 0x20);
            if ((*(uint *)(uVar4 + 0x50) & 0x2000400) != 0) {
              FUN_005e0fd0(uVar4);
            }
            *(uint *)(uVar4 + 0x50) = *(uint *)(uVar4 + 0x50) | 0x2000000;
            if (*(int *)(uVar4 + 0x18) == 0) {
              iVar6 = iVar6 + 1;
              uVar7 = uVar4;
            }
            else {
              *(undefined4 *)(uVar7 + 0x20) = *(undefined4 *)(uVar4 + 0x20);
              *(undefined4 *)(uVar4 + 0x20) = 0;
            }
          }
          do {
            if ((*(uint *)(param_1 + 0x50) & 0x2000000) == 0) break;
            param_1 = *(uint *)(param_1 + 0x30);
          } while (param_1 != 0);
          *(undefined4 *)(iVar1 + 0x20) = 0;
          FUN_00600c80(uVar8,iVar1);
          uVar8 = *(uint *)(iVar1 + 0x50);
          uVar4 = (uVar8 & 0x1ff) + iVar6;
          if ((int)uVar4 < 0x200) {
            *(uint *)(iVar1 + 0x50) = (uVar8 ^ uVar4) & 0x1ff ^ uVar8;
          }
          else {
            *(uint *)(iVar1 + 0x50) = uVar8 | 0x1ff;
          }
          DAT_00668058 = DAT_00668058 + 1;
          DAT_00668050 = DAT_00668050 + iVar6;
          if (DAT_00668048 < iVar6) {
            DAT_00668048 = iVar6;
          }
        }
        local_10 = local_10 + 1;
      }
      uVar8 = param_1;
    } while (param_1 != 0);
    if (local_10 != 0) {
      *param_2 = 1;
    }
  }
  if (0 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_mergecycle_all__merged__d_sam_00661e98,local_10);
  }
  return;
}


