
/* ==== FUN_004482a0 @ 004482a0 ==== 
 * signature: undefined FUN_004482a0(void)
 * body: 004482a0-00448466
 */

undefined4 __thiscall FUN_004482a0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int *piVar9;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  piVar9 = *(int **)(param_2 + 0x20);
  iVar8 = 0;
  if (piVar9 == (int *)0x0) {
    return 0;
  }
  do {
    if (iVar8 < *(short *)(param_2 + 0x40)) {
LAB_00448433:
      fVar1 = 0.0;
    }
    else {
      fVar1 = *(float *)(*(int *)(param_1 + 0x14) + iVar8 * 4);
      if (fVar1 <= 0.0) {
        if (fVar1 == 0.0) {
          piVar9[0x19] = 0;
          goto LAB_00448433;
        }
        if (piVar9[0x19] < 0) {
          piVar9[0x19] = 0;
        }
        iVar4 = piVar9[0x19];
        piVar9[0x19] = iVar4 + 1;
        if (9 < iVar4 + 1) {
          piVar9[0x19] = 0;
        }
      }
      else if (piVar9[0x19] < 0) {
        piVar9[0x19] = piVar9[0x19] + -1;
      }
      else {
        piVar9[0x19] = -1;
      }
      pfVar5 = (float *)piVar9[0x10];
      fVar6 = pfVar5[0x1c];
      if (fVar6 != 0.0) {
        local_20 = pfVar5[0x2e] * *(float *)((int)fVar6 + 0x34);
        local_1c = pfVar5[0x2f] * *(float *)((int)fVar6 + 0x38);
        local_18 = pfVar5[0x30] * *(float *)((int)fVar6 + 0x3c);
        FUN_00429780((int)fVar6 + 0x90,&local_20,-fVar1);
        FUN_00429780((int)fVar6 + 0xa0,pfVar5,-(*(float *)((int)fVar6 + 0x40) * fVar1));
      }
      fVar6 = pfVar5[0x1d];
      if (fVar6 != 0.0) {
        local_10 = pfVar5[0x32] * *(float *)((int)fVar6 + 0x34);
        local_c = pfVar5[0x33] * *(float *)((int)fVar6 + 0x38);
        local_8 = pfVar5[0x34] * *(float *)((int)fVar6 + 0x3c);
        FUN_00429780((int)fVar6 + 0x90,&local_10,fVar1);
        fVar7 = *(float *)((int)fVar6 + 0x40) * fVar1;
        fVar2 = pfVar5[1];
        fVar3 = *pfVar5;
        *(float *)((int)fVar6 + 0xa8) = fVar7 * pfVar5[2] + *(float *)((int)fVar6 + 0xa8);
        *(float *)((int)fVar6 + 0xa0) = fVar7 * fVar3 + *(float *)((int)fVar6 + 0xa0);
        *(float *)((int)fVar6 + 0xa4) = fVar7 * fVar2 + *(float *)((int)fVar6 + 0xa4);
      }
      if (fVar1 < 0.0) goto LAB_00448433;
    }
    iVar8 = iVar8 + 1;
    piVar9[0x15] = (int)(fVar1 * *(float *)(*(int *)(param_1 + 0x20) + 4));
    piVar9 = (int *)*piVar9;
    if (piVar9 == (int *)0x0) {
      return 0;
    }
  } while( true );
}


