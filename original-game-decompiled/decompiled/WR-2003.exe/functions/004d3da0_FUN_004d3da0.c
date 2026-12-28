
/* ==== FUN_004d3da0 @ 004d3da0 ==== 
 * signature: undefined FUN_004d3da0(void)
 * body: 004d3da0-004d4082
 */

void __thiscall FUN_004d3da0(int *param_1,undefined4 *param_2)

{
  ushort uVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  float fVar5;
  char cVar6;
  char *pcVar7;
  int iVar8;
  undefined1 *puVar9;
  int iVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int *unaff_retaddr;
  float fStack_20;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  if (((uint)param_1[2] >> 3 & 1) == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = param_1[0x1b];
  }
  fVar2 = *(float *)(iVar8 + 0x50);
  fVar3 = *(float *)(iVar8 + 0x54);
  if ((char)param_1[0xb4] != '\0') {
    (**(code **)(*param_1 + 0x84))(param_1[0xb5],(char)param_1[0xb6],1);
    *(undefined1 *)(param_1 + 0xb4) = 0;
  }
  if (*(char *)(param_2[3] + 0x40) != '\0') {
    (**(code **)(*param_1 + 0x4c))(param_2);
  }
  if (*(char *)(param_2[3] + 0x40) != '\0') {
    (**(code **)(*param_1 + 0x50))();
  }
  (**(code **)(*param_1 + 0x58))(param_2[3]);
  if (((param_1[0x92] != 0) && (pcVar7 = (char *)FUN_004a0f20(), *pcVar7 != '\0')) &&
     (iVar8 = FUN_004cfb40(), *(char *)(iVar8 + 2) != '\0')) {
    FUN_004d2b80(0.5 < (float)param_1[0x2b]);
    FUN_004d2ba0(*(undefined4 *)(param_1[0x90] + 0x260));
    FUN_004d24b0();
  }
  iVar8 = FUN_004cfb40();
  if ((*(char *)(iVar8 + 3) != '\0') && (uVar4 = *param_2, *(int *)(param_1[0x25] + 200) == 1)) {
    iVar8 = 3;
    do {
      FUN_004dc460(uVar4);
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  uVar1 = *(ushort *)(param_1[0x25] + 0x154);
  iVar8 = 0;
  if (uVar1 != 0) {
    do {
      cVar6 = FUN_004a3660();
      if (cVar6 == '\0') {
        iVar8 = FUN_004cfb40();
        if (*(char *)(iVar8 + 8) == '\0') {
          if (((uint)param_1[2] >> 3 & 1) == 0) {
            piVar11 = (int *)0x0;
          }
          else {
            piVar11 = (int *)param_1[0x1b];
          }
          (**(code **)(*piVar11 + 0x60))(0xbf800000,1);
        }
        else if (((uint)param_1[2] >> 3 & 1) == 0) {
          FUN_00483db0(0,1,0);
        }
        else {
          FUN_00483db0(param_1[0x1b],1,0);
        }
        goto LAB_004d400d;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)(uint)uVar1);
  }
  if (((uint)param_1[2] >> 3 & 1) == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = param_1[0x1b];
  }
  puVar12 = (undefined4 *)(iVar8 + 0x2c);
  puVar13 = (undefined4 *)(iVar8 + 0x60);
  for (iVar10 = 0xd; iVar10 != 0; iVar10 = iVar10 + -1) {
    *puVar13 = *puVar12;
    puVar12 = puVar12 + 1;
    puVar13 = puVar13 + 1;
  }
  FUN_0040e7d0(*(float *)(iVar8 + 0x50) - fStack_20,*(float *)(iVar8 + 0x54) - fVar2,
               *(float *)(iVar8 + 0x58) - fVar3);
  fVar2 = *(float *)(iVar8 + 0x1c);
  fVar3 = *(float *)(iVar8 + 0x20);
  fVar5 = *(float *)(iVar8 + 0x24);
  uVar4 = *(undefined4 *)(iVar8 + 0x28);
  FUN_0040e7d0(fStack_10 + fVar2,fVar3 + fStack_c,fVar5 + fStack_8);
  *(float *)(iVar8 + 0x1c) = fVar2;
  *(float *)(iVar8 + 0x20) = fVar3;
  *(float *)(iVar8 + 0x24) = fVar5;
  *(undefined4 *)(iVar8 + 0x28) = uVar4;
LAB_004d400d:
  if (param_1[0xb] != 0) {
    FUN_0049faf0(param_1);
  }
  if (DAT_00665798 == 0) {
    FUN_004af9f0();
  }
  if (*(char *)(DAT_00665798 + 0x40) != '\0') {
    puVar9 = (undefined1 *)FUN_004a0f20();
    FUN_004d83e0(*puVar9,unaff_retaddr);
  }
  FUN_004a0320(unaff_retaddr);
  piVar11 = (int *)param_1[0x93];
  piVar11[8] = *unaff_retaddr;
  piVar11[9] = unaff_retaddr[1];
  (**(code **)(*piVar11 + 8))(unaff_retaddr);
  return;
}


