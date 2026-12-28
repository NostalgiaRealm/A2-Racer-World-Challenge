
/* ==== FUN_004a2c90 @ 004a2c90 ==== 
 * signature: undefined FUN_004a2c90(void)
 * body: 004a2c90-004a2e96;004a2e98-004a2eab
 */

void __thiscall FUN_004a2c90(int *param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if (((uint)param_1[2] >> 2 & 1) != 0) {
    if (((((param_1[0x22] != 0) && (*(char *)(*(int *)(param_2 + 0xc) + 0x40) != '\0')) &&
         (iVar4 = *(int *)(param_1[0x22] + 0x14), iVar4 != 0)) &&
        ((*(char *)(iVar4 + 0x30) != '\0' && (((uint)param_1[2] >> 3 & 1) != 0)))) &&
       (param_1[0x1b] != 0)) {
      FUN_004a2eb0();
      if (((uint)param_1[2] >> 3 & 1) == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = param_1[0x1b];
      }
      *(undefined4 *)(iVar3 + 0x50) = *(undefined4 *)(iVar4 + 0x8c);
      *(undefined4 *)(iVar3 + 0x54) = *(undefined4 *)(iVar4 + 0x90);
      *(undefined4 *)(iVar3 + 0x58) = *(undefined4 *)(iVar4 + 0x94);
      iVar4 = *(int *)(param_1[0x22] + 0x14);
      if (*(int *)(iVar4 + 0xa4) != *(int *)(*(int *)(iVar4 + 0xc0) + 0x84)) {
        FUN_00491410();
      }
      if (((uint)param_1[2] >> 3 & 1) == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = param_1[0x1b];
      }
      puVar8 = (undefined4 *)(iVar4 + 0x68);
      puVar9 = (undefined4 *)(iVar3 + 0x2c);
      for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
      }
      if (((uint)param_1[2] >> 3 & 1) == 0) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = (int *)param_1[0x1b];
      }
      (**(code **)(*piVar6 + 0x60))(0xbf800000,1);
      if ((((int *)param_1[0xb] != (int *)0x0) && (param_1[0x1b] != 0)) && (param_1[0xc] == 1)) {
        (**(code **)(*(int *)param_1[0xb] + 0x24))(param_1);
      }
    }
    if ((int *)param_1[0x23] != (int *)0x0) {
      cVar1 = (**(code **)(*(int *)param_1[0x23] + 0x14))();
      if (cVar1 != '\0') {
        if (((uint)param_1[2] >> 3 & 1) == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = param_1[0x1b];
        }
        fStack_4 = *(float *)(iVar4 + 0x8c) * 0.1;
        fStack_8 = *(float *)(iVar4 + 0x88) * 0.1;
        fStack_c = *(float *)(iVar4 + 0x84) * 0.1;
        (**(code **)(*(int *)param_1[0x23] + 0xc))(&fStack_c);
      }
      if (((uint)param_1[2] >> 4 & 1) != 0) {
        (**(code **)(*(int *)param_1[0x23] + 0x18))(1);
      }
    }
  }
  bVar2 = (**(code **)(*param_1 + 0x44))();
  if (bVar2 != (*(byte *)(param_1 + 2) & 1)) {
    if (bVar2 == 0) {
      uVar7 = param_1[2] & 0xfffffffe;
    }
    else {
      uVar7 = param_1[2] | 1;
    }
    param_1[2] = uVar7;
    iVar4 = param_1[0x1d];
    if (iVar4 == 0) {
      if (param_1[10] == 0) {
        return;
      }
      if (bVar2 != 0) {
        FUN_0049dfd0(param_1 + 0x10);
        return;
      }
    }
    else {
      piVar6 = param_1 + 0x10;
      if (bVar2 != 0) {
        if (*(int *)(iVar4 + 0x24) == 0) {
          *piVar6 = 0;
          param_1[0x11] = 0;
          *(int **)(iVar4 + 0x24) = piVar6;
          return;
        }
        *piVar6 = *(int *)(iVar4 + 0x24);
        param_1[0x11] = 0;
        *(int **)(*(int *)(iVar4 + 0x24) + 4) = piVar6;
        *(int **)(iVar4 + 0x24) = piVar6;
        return;
      }
    }
    FUN_0049e170(param_1 + 0x10);
  }
  return;
}


