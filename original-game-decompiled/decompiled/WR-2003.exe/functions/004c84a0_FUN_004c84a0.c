
/* ==== FUN_004c84a0 @ 004c84a0 ==== 
 * signature: undefined FUN_004c84a0(void)
 * body: 004c84a0-004c86a4
 */

void __thiscall FUN_004c84a0(int param_1,undefined4 param_2)

{
  int *piVar1;
  float fVar2;
  char cVar3;
  undefined4 uVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  uint uStack_4;
  
  if (((*(char *)(param_1 + 4) != '\0') && (*(char *)(param_1 + 0xd4) != '\0')) &&
     (*(char *)(param_1 + 0xd5) == '\0')) {
    if ((*(int **)(param_1 + 0xec) != (int *)0x0) &&
       (cVar3 = (**(code **)(**(int **)(param_1 + 0xec) + 0x2c))(), cVar3 == '\0')) {
      if (*(int *)(param_1 + 0xec) != 0) {
        piVar1 = (int *)(*(int *)(param_1 + 0xec) + 4);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          FUN_004f4230();
        }
      }
      *(undefined4 *)(param_1 + 0xec) = 0;
      DAT_00665924 = DAT_00665924 + -1;
    }
    if (*(char *)(param_1 + 0xd9) != '\0') {
      iVar7 = *(int *)(param_1 + 0x24);
      if (iVar7 != 0) {
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
      }
      FUN_004c8d40(param_1 + 0x1f,param_1 + 0x1d,iVar7);
      iVar7 = *(int *)(param_1 + 0x20);
      if (iVar7 != 0) {
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
      }
      FUN_004c8d40(param_1 + 0x1e,param_1 + 0x1c,iVar7);
    }
    if (*(int *)(param_1 + 8) == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = *(int *)(*(int *)(param_1 + 8) + 8);
    }
    if ((*(char *)(param_1 + 0xda) != '\0') && (*(char *)(param_1 + 0x34) != '\0')) {
      uStack_4 = (uint)(0.01 < *(float *)(iVar7 + 0xa0));
      iVar6 = *(int *)(param_1 + 0xe0);
      if ((iVar6 == -1) && (*(int *)(param_1 + 0xe4) == -1)) {
        uVar4 = __ftol(uStack_4);
        iVar6 = *(int *)(iVar7 + 0x210);
      }
      else {
        uVar4 = *(undefined4 *)(param_1 + 0xe4);
      }
      FUN_004b5000(iVar6,uVar4,uStack_4);
    }
    if ((*(char *)(param_1 + 0xd7) == '\0') && (*(char *)(param_1 + 0xdb) != '\0')) {
      fVar2 = 0.0;
      pfVar5 = (float *)(iVar7 + 0xf8);
      iVar6 = 4;
      do {
        fVar2 = fVar2 + *pfVar5;
        pfVar5 = pfVar5 + 0x10;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      *(float *)(param_1 + 0x80) = fVar2 * 0.25;
      if (fVar2 * 0.25 < 0.0) {
        *(undefined4 *)(param_1 + 0x80) = 0;
      }
      if (1.0 < *(float *)(param_1 + 0x80)) {
        *(undefined4 *)(param_1 + 0x80) = 0x3f800000;
      }
      FUN_004c9630(param_2);
    }
    if (*(char *)(param_1 + 0xdc) != '\0') {
      (**(code **)(*(int *)(param_1 + 0x9c) + 4))(param_2);
    }
    if (*(char *)(param_1 + 0xde) != '\0') {
      FUN_004c9280(*(undefined4 *)(*(int *)(iVar7 + 0x240) + 0x260));
      (**(code **)(*(int *)(param_1 + 0xa8) + 4))(param_2);
    }
    if ((*(char *)(param_1 + 0xd6) == '\0') && (*(char *)(param_1 + 0xdf) != '\0')) {
      (**(code **)(*(int *)(param_1 + 0xc0) + 4))(param_2);
    }
  }
  return;
}


