
/* ==== FUN_0048b020 @ 0048b020 ==== 
 * signature: undefined FUN_0048b020(void)
 * body: 0048b020-0048b124
 */

void __thiscall FUN_0048b020(int param_1,int param_2,int param_3)

{
  byte *pbVar1;
  int iVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  
  iVar2 = *(int *)(*(int *)(param_2 + 0xec) + 0x24);
  if (iVar2 != 0) {
    iVar5 = 0;
    if (*(short *)(*(int *)(param_2 + 0xec) + 8) != 0) {
      pfVar4 = (float *)(iVar2 + 4);
      do {
        if ((pfVar4[-1] <= 0.0) || (*(float *)(*(int *)(param_1 + 0x14) + param_3 * 0xc) <= 0.0)) {
          if ((*pfVar4 <= 0.0) || (*(float *)(*(int *)(param_1 + 0x14) + 4 + param_3 * 0xc) <= 0.0))
          {
            if ((0.0 < pfVar4[1]) &&
               (0.0 < *(float *)(*(int *)(param_1 + 0x14) + 8 + param_3 * 0xc))) {
              fVar3 = pfVar4[1] / *(float *)(*(int *)(param_1 + 0x14) + 8 + param_3 * 0xc);
              pfVar4[1] = fVar3;
              pfVar4[-1] = fVar3;
              *pfVar4 = pfVar4[1];
            }
          }
          else {
            fVar3 = *pfVar4 / *(float *)(*(int *)(param_1 + 0x14) + 4 + param_3 * 0xc);
            *pfVar4 = fVar3;
            pfVar4[-1] = fVar3;
            pfVar4[1] = *pfVar4;
          }
        }
        else {
          fVar3 = pfVar4[-1] / *(float *)(*(int *)(param_1 + 0x14) + param_3 * 0xc);
          pfVar4[-1] = fVar3;
          *pfVar4 = fVar3;
          pfVar4[1] = pfVar4[-1];
        }
        iVar5 = iVar5 + 1;
        pfVar4 = pfVar4 + 4;
      } while (iVar5 < (int)(uint)*(ushort *)(*(int *)(param_2 + 0xec) + 8));
    }
    pbVar1 = (byte *)(*(int *)(param_2 + 0xec) + 0x2e);
    *pbVar1 = *pbVar1 | 4;
  }
  return;
}


