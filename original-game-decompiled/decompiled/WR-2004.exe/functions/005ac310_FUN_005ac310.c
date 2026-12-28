
/* ==== FUN_005ac310 @ 005ac310 ==== 
 * signature: undefined FUN_005ac310(void)
 * body: 005ac310-005ac43c
 */

uint __thiscall FUN_005ac310(int *param_1,int param_2,int param_3)

{
  short sVar1;
  int iVar2;
  uint in_EAX;
  short *psVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined1 local_11;
  int local_10;
  int local_8;
  int local_4;
  
  local_8 = param_3 + -1;
  uVar9 = in_EAX & 0xffffff00;
  local_11 = 0;
  if (-1 < local_8) {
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
                  if (iVar6 <= local_4) goto LAB_005ac396;
                }
                else {
                  iVar6 = (int)*(short *)(*(int *)(iVar2 + 0x20) + iVar4 * 2);
                  iVar8 = iVar5;
                }
                iVar10 = iVar4;
                local_4 = iVar6;
              }
            }
LAB_005ac396:
            iVar4 = iVar4 + 1;
          } while (iVar4 < param_3);
        }
      }
      *(undefined4 *)(param_2 + local_8 * 4) =
           *(undefined4 *)(*(int *)(*param_1 + 0x24) + iVar10 * 4);
      local_10 = 0;
      if (0 < param_3) {
        uVar9 = iVar10 * param_3;
        do {
          uVar7 = uVar9 & 0x80000007;
          if ((int)uVar7 < 0) {
            uVar7 = (uVar7 - 1 | 0xfffffff8) + 1;
          }
          if ((*(byte *)(((int)(uVar9 + ((int)uVar9 >> 0x1f & 7U)) >> 3) + *(int *)(*param_1 + 0x18)
                        ) & '\x01' << ((byte)uVar7 & 0x1f)) != 0) {
            psVar3 = (short *)(*(int *)(*param_1 + 0x1c) + local_10 * 2);
            *psVar3 = *psVar3 + -1;
          }
          local_10 = local_10 + 1;
          uVar9 = uVar9 + 1;
        } while (local_10 < param_3);
      }
      *(undefined2 *)(*(int *)(*param_1 + 0x20) + iVar10 * 2) = 0;
      iVar8 = *(int *)(*param_1 + 0x1c);
      *(undefined2 *)(iVar8 + iVar10 * 2) = 0xffff;
      local_8 = local_8 + -1;
    } while (-1 < local_8);
    uVar9 = CONCAT31((int3)((uint)iVar8 >> 8),local_11);
  }
  return uVar9;
}


