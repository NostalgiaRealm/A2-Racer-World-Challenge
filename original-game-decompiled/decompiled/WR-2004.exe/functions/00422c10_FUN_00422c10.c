
/* ==== FUN_00422c10 @ 00422c10 ==== 
 * signature: undefined FUN_00422c10(void)
 * body: 00422c10-00422deb
 */

void __thiscall FUN_00422c10(int param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x178) + 0x10);
  if (0x28 < iVar3) {
    FUN_00553760(s_____ERROR_____Excessive_sizeleve_0062da40,iVar3);
  }
  puVar4 = *(uint **)(param_1 + 0x178);
  piVar6 = (int *)thunk_FUN_00479a60(0x28);
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    *(undefined2 *)(piVar6 + 6) = 0;
    *(undefined2 *)((int)piVar6 + 0x1a) = 0;
    piVar6[7] = 0;
    FUN_0042c430(0);
    piVar6[5] = 0;
  }
  uVar8 = *puVar4 & 0x80000001;
  if ((int)uVar8 < 0) {
    uVar8 = (uVar8 - 1 | 0xfffffffe) + 1;
  }
  uVar9 = puVar4[1] & 0x80000001;
  if ((int)uVar9 < 0) {
    uVar9 = (uVar9 - 1 | 0xfffffffe) + 1;
  }
  uVar10 = puVar4[2] & 0x80000001;
  if ((int)uVar10 < 0) {
    uVar10 = (uVar10 - 1 | 0xfffffffe) + 1;
  }
  *piVar6 = (int)*puVar4 / 2;
  piVar6[1] = (int)puVar4[1] / 2;
  piVar6[2] = (int)puVar4[2] / 2;
  uVar5 = puVar4[3];
  piVar6[3] = uVar5 + 1;
  piVar6[4] = puVar4[4] + 1;
  fVar1 = *(float *)(param_1 + 0xa0 + (uVar5 + 1) * 4);
  fVar2 = *(float *)(param_1 + 0xa0 + param_2[3] * 4);
  if (uVar8 == 0xffffffff) {
    *piVar6 = *piVar6 + -1;
  }
  else if (uVar8 == 0) {
    if ((float)*param_2 * fVar2 < (float)*piVar6 * fVar1) {
      *piVar6 = *piVar6 + -1;
    }
  }
  if (uVar9 == 0xffffffff) {
    piVar6[1] = piVar6[1] + -1;
  }
  else if (uVar9 == 0) {
    if ((float)param_2[1] * fVar2 < (float)piVar6[1] * fVar1) {
      piVar6[1] = piVar6[1] + -1;
    }
  }
  if (uVar10 == 0xffffffff) {
    piVar6[2] = piVar6[2] + -1;
  }
  else if (uVar10 == 0) {
    if ((float)param_2[2] * fVar2 < (float)piVar6[2] * fVar1) {
      piVar6[2] = piVar6[2] + -1;
    }
  }
  if (0x1a < *(ushort *)((int)piVar6 + 0x1a)) {
    FUN_00553760(s_____ERROR_______Mehr_als_27_Kind_0062d9f8);
  }
  if (*(ushort *)(piVar6 + 6) <= *(ushort *)((int)piVar6 + 0x1a)) {
    FUN_00428ee0();
  }
  *(uint **)(piVar6[7] + (uint)*(ushort *)((int)piVar6 + 0x1a) * 4) = puVar4;
  *(short *)((int)piVar6 + 0x1a) = *(short *)((int)piVar6 + 0x1a) + 1;
  puVar4[5] = (uint)piVar6;
  uVar7 = FUN_00424bb0(piVar6);
  FUN_00424500(piVar6,uVar7);
  *(int **)(param_1 + 0x178) = piVar6;
  return;
}


