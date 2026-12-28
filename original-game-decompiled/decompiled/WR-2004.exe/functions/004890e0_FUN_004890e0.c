
/* ==== FUN_004890e0 @ 004890e0 ==== 
 * signature: undefined FUN_004890e0(void)
 * body: 004890e0-00489213
 */

void __thiscall FUN_004890e0(int param_1,int param_2,int param_3)

{
  byte *pbVar1;
  float *pfVar2;
  int iVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  
  iVar3 = *(int *)(*(int *)(param_2 + 0xec) + 0x24);
  if (iVar3 != 0) {
    iVar6 = 0;
    if (*(short *)(*(int *)(param_2 + 0xec) + 8) != 0) {
      pfVar5 = (float *)(iVar3 + 4);
      do {
        if (((pfVar5[-1] <= 0.0) ||
            (pfVar2 = (float *)(*(int *)(param_1 + 0x14) + param_3 * 0xc),
            *(float *)(*(int *)(param_1 + 0x14) + param_3 * 0xc) <= 0.0)) || (*pfVar2 == 0.0)) {
          if (((*pfVar5 <= 0.0) ||
              (pfVar2 = (float *)(*(int *)(param_1 + 0x14) + 4 + param_3 * 0xc),
              *(float *)(*(int *)(param_1 + 0x14) + 4 + param_3 * 0xc) <= 0.0)) || (*pfVar2 == 0.0))
          {
            if (((pfVar5[1] <= 0.0) ||
                (pfVar2 = (float *)(*(int *)(param_1 + 0x14) + 8 + param_3 * 0xc),
                *(float *)(*(int *)(param_1 + 0x14) + 8 + param_3 * 0xc) <= 0.0)) ||
               (*pfVar2 == 0.0)) goto LAB_004891ed;
            fVar4 = pfVar5[1] / *pfVar2;
            pfVar5[1] = fVar4;
            *pfVar5 = pfVar5[1];
          }
          else {
            fVar4 = *pfVar5 / *pfVar2;
            *pfVar5 = fVar4;
            pfVar5[1] = *pfVar5;
          }
          pfVar5[-1] = fVar4;
        }
        else {
          fVar4 = pfVar5[-1] / *pfVar2;
          pfVar5[-1] = fVar4;
          *pfVar5 = fVar4;
          pfVar5[1] = pfVar5[-1];
        }
LAB_004891ed:
        iVar6 = iVar6 + 1;
        pfVar5 = pfVar5 + 4;
      } while (iVar6 < (int)(uint)*(ushort *)(*(int *)(param_2 + 0xec) + 8));
    }
    pbVar1 = (byte *)(*(int *)(param_2 + 0xec) + 0x2e);
    *pbVar1 = *pbVar1 | 4;
  }
  return;
}


