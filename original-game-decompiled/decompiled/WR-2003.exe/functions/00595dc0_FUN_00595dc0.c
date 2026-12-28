
/* ==== FUN_00595dc0 @ 00595dc0 ==== 
 * signature: undefined FUN_00595dc0(void)
 * body: 00595dc0-00595f00
 */

bool __thiscall FUN_00595dc0(int *param_1,int *param_2)

{
  byte bVar1;
  uint uVar2;
  char cVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  byte *pbVar9;
  short *psVar10;
  uint uVar11;
  bool bVar12;
  
  if (param_2 != (int *)0x0) {
    puVar4 = (undefined4 *)(**(code **)(*param_2 + 4))();
    pbVar9 = (byte *)*puVar4;
    puVar4 = (undefined4 *)(**(code **)(*param_1 + 4))();
    pbVar5 = (byte *)*puVar4;
    do {
      bVar1 = *pbVar5;
      bVar12 = bVar1 < *pbVar9;
      if (bVar1 != *pbVar9) {
LAB_00595e0e:
        iVar6 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
        goto LAB_00595e13;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar12 = bVar1 < pbVar9[1];
      if (bVar1 != pbVar9[1]) goto LAB_00595e0e;
      pbVar5 = pbVar5 + 2;
      pbVar9 = pbVar9 + 2;
    } while (bVar1 != 0);
    iVar6 = 0;
LAB_00595e13:
    if (iVar6 == 0) {
      uVar2 = param_1[4];
      if (uVar2 != param_2[4]) {
        return false;
      }
      uVar11 = 0;
      if (uVar2 != 0) {
        psVar10 = (short *)param_2[2];
        pfVar8 = (float *)(psVar10 + 10);
        pfVar7 = (float *)(param_1[2] + 0x14);
        iVar6 = param_1[2] - (int)psVar10;
        do {
          if ((((*(short *)((int)psVar10 + iVar6) != *psVar10) &&
               (*(short *)((int)pfVar7 + -0x12) != *(short *)((int)pfVar8 + -0x12))) &&
              (*(short *)(pfVar7 + -4) != *(short *)(pfVar8 + -4))) &&
             (((*(short *)((int)pfVar7 + -0xe) != *(short *)((int)pfVar8 + -0xe) &&
               (*(short *)(pfVar7 + -3) != *(short *)(pfVar8 + -3))) &&
              (*(short *)((int)pfVar7 + -10) != *(short *)((int)pfVar8 + -10))))) {
            if (pfVar7[-2] != pfVar8[-2]) {
              return false;
            }
            if (pfVar7[-1] != pfVar8[-1]) {
              return false;
            }
            if (*pfVar7 != *pfVar8) {
              return false;
            }
            if (pfVar7[1] != pfVar8[1]) {
              return false;
            }
          }
          uVar11 = uVar11 + 1;
          pfVar7 = pfVar7 + 7;
          psVar10 = psVar10 + 0xe;
          pfVar8 = pfVar8 + 7;
        } while (uVar11 < uVar2);
      }
      cVar3 = (**(code **)(*(int *)param_1[5] + 0x1c))(param_2[5]);
      return cVar3 != '\0';
    }
  }
  return false;
}


