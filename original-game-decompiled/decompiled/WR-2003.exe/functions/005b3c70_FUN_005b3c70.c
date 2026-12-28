
/* ==== FUN_005b3c70 @ 005b3c70 ==== 
 * signature: undefined FUN_005b3c70(void)
 * body: 005b3c70-005b3db9
 */

uint __thiscall FUN_005b3c70(int *param_1,int param_2,int param_3)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  byte local_11;
  undefined4 *local_10;
  int local_c;
  int local_4;
  
  uVar9 = param_3 - 1;
  local_11 = 0;
  if ((int)uVar9 < 0) {
    return uVar9 & 0xffffff00;
  }
  local_10 = (undefined4 *)(param_2 + uVar9 * 4);
  local_4 = param_3;
  do {
    iVar10 = 0;
    if (0 < param_3) {
      psVar3 = *(short **)(*param_1 + 0x1c);
      do {
        if (*psVar3 == 0) break;
        iVar10 = iVar10 + 1;
        psVar3 = psVar3 + 1;
      } while (iVar10 < param_3);
    }
    if (iVar10 == param_3) {
      iVar4 = 0;
      local_11 = 1;
      iVar8 = param_3 + 1;
      if (0 < param_3) {
        iVar2 = *param_1;
        do {
          sVar1 = *(short *)(*(int *)(iVar2 + 0x1c) + iVar4 * 2);
          if (0 < sVar1) {
            iVar5 = (int)sVar1;
            if (iVar5 <= iVar8) {
              if (iVar5 == iVar8) {
                iVar6 = (int)*(short *)(*(int *)(iVar2 + 0x20) + iVar4 * 2);
                if (iVar6 <= local_c) goto LAB_005b3d02;
              }
              else {
                iVar6 = (int)*(short *)(*(int *)(iVar2 + 0x20) + iVar4 * 2);
                iVar8 = iVar5;
              }
              iVar10 = iVar4;
              local_c = iVar6;
            }
          }
LAB_005b3d02:
          iVar4 = iVar4 + 1;
        } while (iVar4 < param_3);
      }
    }
    *local_10 = *(undefined4 *)(*(int *)(*param_1 + 0x24) + iVar10 * 4);
    param_2 = 0;
    if (0 < param_3) {
      uVar9 = iVar10 * param_3;
      do {
        uVar7 = uVar9 & 0x80000007;
        if ((int)uVar7 < 0) {
          uVar7 = (uVar7 - 1 | 0xfffffff8) + 1;
        }
        if ((*(byte *)(((int)(uVar9 + ((int)uVar9 >> 0x1f & 7U)) >> 3) + *(int *)(*param_1 + 0x18))
            & '\x01' << ((byte)uVar7 & 0x1f)) != 0) {
          psVar3 = (short *)(*(int *)(*param_1 + 0x1c) + param_2 * 2);
          *psVar3 = *psVar3 + -1;
        }
        param_2 = param_2 + 1;
        uVar9 = uVar9 + 1;
      } while (param_2 < param_3);
    }
    *(undefined2 *)(*(int *)(*param_1 + 0x20) + iVar10 * 2) = 0;
    local_10 = local_10 + -1;
    local_4 = local_4 + -1;
    *(undefined2 *)(*(int *)(*param_1 + 0x1c) + iVar10 * 2) = 0xffff;
    if (local_4 == 0) {
      return (uint)local_11;
    }
  } while( true );
}


