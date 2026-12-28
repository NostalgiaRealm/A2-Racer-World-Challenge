
/* ==== FUN_004c4860 @ 004c4860 ==== 
 * signature: undefined FUN_004c4860(void)
 * body: 004c4860-004c4af5
 */

void __thiscall FUN_004c4860(int param_1,undefined4 param_2)

{
  int *piVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  float *pfVar6;
  int iVar7;
  uint local_4;
  
  if (((*(char *)(param_1 + 4) != '\0') && (*(char *)(param_1 + 0xd4) != '\0')) &&
     (*(char *)(param_1 + 0xd5) == '\0')) {
    if ((*(int **)(param_1 + 0xec) != (int *)0x0) &&
       (cVar3 = (**(code **)(**(int **)(param_1 + 0xec) + 0x2c))(), cVar3 == '\0')) {
      if (*(int *)(param_1 + 0xec) != 0) {
        piVar1 = (int *)(*(int *)(param_1 + 0xec) + 4);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          FUN_00401e00();
        }
      }
      *(undefined4 *)(param_1 + 0xec) = 0;
      DAT_006573b4 = DAT_006573b4 + -1;
    }
    if (*(char *)(param_1 + 0xd9) != '\0') {
      if (*(int *)(param_1 + 0x24) != 0) {
        piVar1 = (int *)(*(int *)(param_1 + 0x24) + 4);
        *piVar1 = *piVar1 + 1;
      }
      if (*(int *)(param_1 + 8) == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(*(int *)(param_1 + 8) + 8);
      }
      if (0.2 <= ABS(*(float *)(iVar4 + 0x208))) {
        if ((*(char *)(param_1 + 0x1f) == '\0') && (*(char *)(param_1 + 0x1d) == '\x01')) {
          FUN_004aedb0(1);
          *(undefined1 *)(param_1 + 0x1f) = 1;
        }
      }
      else if (*(char *)(param_1 + 0x1f) == '\x01') {
        FUN_004aefc0();
        *(undefined1 *)(param_1 + 0x1f) = 0;
      }
      FUN_0049a1e0();
      if (*(int *)(param_1 + 0x20) != 0) {
        piVar1 = (int *)(*(int *)(param_1 + 0x20) + 4);
        *piVar1 = *piVar1 + 1;
      }
      if (*(int *)(param_1 + 8) == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(*(int *)(param_1 + 8) + 8);
      }
      if (0.2 <= ABS(*(float *)(iVar4 + 0x208))) {
        if ((*(char *)(param_1 + 0x1e) == '\0') && (*(char *)(param_1 + 0x1c) == '\x01')) {
          FUN_004aedb0(1);
          *(undefined1 *)(param_1 + 0x1e) = 1;
        }
      }
      else if (*(char *)(param_1 + 0x1e) == '\x01') {
        FUN_004aefc0();
        *(undefined1 *)(param_1 + 0x1e) = 0;
      }
      FUN_0049a1e0();
    }
    if (*(int *)(param_1 + 8) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(*(int *)(param_1 + 8) + 8);
    }
    if ((*(char *)(param_1 + 0xda) != '\0') && (*(char *)(param_1 + 0x34) != '\0')) {
      local_4 = (uint)(0.01 < *(float *)(iVar4 + 0xa0));
      iVar7 = *(int *)(param_1 + 0xe0);
      if ((iVar7 == -1) && (*(int *)(param_1 + 0xe4) == -1)) {
        uVar5 = __ftol(local_4);
        iVar7 = *(int *)(iVar4 + 0x210);
      }
      else {
        uVar5 = *(undefined4 *)(param_1 + 0xe4);
      }
      FUN_004b1fa0(iVar7,uVar5,local_4);
    }
    if ((*(char *)(param_1 + 0xd7) == '\0') && (*(char *)(param_1 + 0xdb) != '\0')) {
      fVar2 = 0.0;
      pfVar6 = (float *)(iVar4 + 0xf8);
      iVar7 = 4;
      do {
        fVar2 = fVar2 + *pfVar6;
        pfVar6 = pfVar6 + 0x10;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      *(float *)(param_1 + 0x80) = fVar2 * 0.25;
      if (fVar2 * 0.25 < 0.0) {
        *(undefined4 *)(param_1 + 0x80) = 0;
      }
      if (1.0 < *(float *)(param_1 + 0x80)) {
        *(undefined4 *)(param_1 + 0x80) = 0x3f800000;
      }
      FUN_004c5960(param_2);
    }
    if (*(char *)(param_1 + 0xdc) != '\0') {
      (**(code **)(*(int *)(param_1 + 0x9c) + 4))(param_2);
    }
    if (*(char *)(param_1 + 0xde) != '\0') {
      FUN_004c5600(*(undefined4 *)(*(int *)(iVar4 + 0x240) + 0x260));
      (**(code **)(*(int *)(param_1 + 0xa8) + 4))(param_2);
    }
    if ((*(char *)(param_1 + 0xd6) == '\0') && (*(char *)(param_1 + 0xdf) != '\0')) {
      (**(code **)(*(int *)(param_1 + 0xc0) + 4))(param_2);
    }
  }
  return;
}


