
/* ==== FUN_005f4ee0 @ 005f4ee0 ==== 
 * signature: undefined FUN_005f4ee0(void)
 * body: 005f4ee0-005f50d5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005f4ee0(uint param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int local_c;
  
  local_c = 0;
  if (1 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_mergecycle_all__begin_00653a1c);
  }
  iVar7 = 0;
  uVar8 = param_1;
  if (param_1 != 0) {
    do {
      param_1 = *(uint *)(uVar8 + 0x30);
      if (param_1 == 0) break;
      if (*(int *)(uVar8 + 0x18) == 0) {
        if ((*(byte *)(uVar8 + 0x53) & 1) == 0) {
          FUN_004238b0(s_qh_mergecycle_all__f_d_without_n_006539f4,*(undefined4 *)(uVar8 + 0x4c));
          FUN_005dbda0(5,uVar8,0);
        }
        uVar4 = *(uint *)(uVar8 + 0x20);
        iVar7 = *(int *)(*(int *)(uVar8 + 0x3c) + 4);
        if (uVar4 == uVar8) {
          _DAT_00659cd8 = _DAT_00659cd8 + 1;
          iVar5 = *(int *)(uVar8 + 0x34);
          iVar1 = *(int *)(iVar5 + 4);
          piVar3 = (int *)(iVar5 + 4);
          if (iVar5 != 0) {
            iVar5 = *piVar3;
            while (iVar5 != 0) {
              piVar3 = piVar3 + 1;
              if (iVar5 != iVar1) {
                *(uint *)(iVar5 + 0x14) = *(uint *)(iVar5 + 0x14) | 0x4000000;
              }
              iVar5 = *piVar3;
            }
          }
          *(undefined4 *)(iVar7 + 0x20) = 0;
          FUN_005f5890(uVar8,iVar7,0,0,1);
        }
        else {
          iVar5 = 0;
          uVar6 = uVar8;
          for (; uVar4 != 0; uVar4 = (uVar4 == uVar8) - 1 & uVar2) {
            uVar2 = *(uint *)(uVar4 + 0x20);
            if ((*(uint *)(uVar4 + 0x50) & 0x2000400) != 0) {
              FUN_005d5630(uVar4);
            }
            *(uint *)(uVar4 + 0x50) = *(uint *)(uVar4 + 0x50) | 0x2000000;
            if (*(int *)(uVar4 + 0x18) == 0) {
              iVar5 = iVar5 + 1;
              uVar6 = uVar4;
            }
            else {
              *(undefined4 *)(uVar6 + 0x20) = *(undefined4 *)(uVar4 + 0x20);
              *(undefined4 *)(uVar4 + 0x20) = 0;
            }
          }
          do {
            if ((*(uint *)(param_1 + 0x50) & 0x2000000) == 0) break;
            param_1 = *(uint *)(param_1 + 0x30);
          } while (param_1 != 0);
          *(undefined4 *)(iVar7 + 0x20) = 0;
          FUN_005f4c70(uVar8,iVar7);
          uVar8 = *(uint *)(iVar7 + 0x50);
          uVar4 = (uVar8 & 0x1ff) + iVar5;
          if ((int)uVar4 < 0x200) {
            *(uint *)(iVar7 + 0x50) = (uVar8 ^ uVar4) & 0x1ff ^ uVar8;
          }
          else {
            *(uint *)(iVar7 + 0x50) = uVar8 | 0x1ff;
          }
          DAT_006599a0 = DAT_006599a0 + 1;
          DAT_00659998 = DAT_00659998 + iVar5;
          if (DAT_00659990 < iVar5) {
            DAT_00659990 = iVar5;
          }
        }
        local_c = local_c + 1;
      }
      uVar8 = param_1;
    } while (param_1 != 0);
    iVar7 = local_c;
    if (local_c != 0) {
      *param_2 = 1;
    }
  }
  if (0 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_mergecycle_all__merged__d_sam_006539a8,iVar7);
  }
  return;
}


