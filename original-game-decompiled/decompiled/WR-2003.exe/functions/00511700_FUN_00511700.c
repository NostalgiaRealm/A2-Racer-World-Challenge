
/* ==== FUN_00511700 @ 00511700 ==== 
 * signature: undefined FUN_00511700(void)
 * body: 00511700-005118ee
 */

void __thiscall FUN_00511700(int param_1,float *param_2)

{
  float fVar1;
  bool bVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  
  if (*(int *)(param_1 + 0x100) == 1) {
    bVar2 = true;
    fVar1 = *param_2;
    if (*(float *)(param_1 + 0xf0) != -1.0) {
      if (*(float *)(param_1 + 0xf4) == -1.0) {
        *(undefined4 *)(param_1 + 0xf8) = 0x3f800000;
        *(float *)(param_1 + 0xf4) = fVar1 + *(float *)(param_1 + 0xf0);
      }
      else if (fVar1 <= *(float *)(param_1 + 0xf4)) {
        if (*(float *)(param_1 + 0xf0) <= 0.0) {
          *(undefined4 *)(param_1 + 0xf8) = 0;
        }
        else {
          *(float *)(param_1 + 0xf8) =
               (*(float *)(param_1 + 0xf4) - fVar1) / *(float *)(param_1 + 0xf0);
        }
      }
      else {
        *(undefined4 *)(param_1 + 0xf8) = 0;
        bVar2 = false;
      }
    }
    *(bool *)(param_1 + 0xfc) = bVar2;
    if (!bVar2) {
      *(undefined4 *)(param_1 + 0xf0) = 0x40400000;
      *(undefined4 *)(param_1 + 0xf8) = 0x3f800000;
      *(undefined4 *)(param_1 + 0xf4) = 0xbf800000;
      *(undefined1 *)(param_1 + 0xfc) = 1;
      *(undefined4 *)(param_1 + 0x100) = 2;
    }
  }
  else if (*(int *)(param_1 + 0x100) == 2) {
    fVar1 = *param_2;
    cVar4 = '\x01';
    if (*(float *)(param_1 + 0xf0) != -1.0) {
      if (*(float *)(param_1 + 0xf4) == -1.0) {
        *(undefined4 *)(param_1 + 0xf8) = 0x3f800000;
        *(float *)(param_1 + 0xf4) = fVar1 + *(float *)(param_1 + 0xf0);
      }
      else if (fVar1 <= *(float *)(param_1 + 0xf4)) {
        if (*(float *)(param_1 + 0xf0) <= 0.0) {
          *(undefined4 *)(param_1 + 0xf8) = 0;
        }
        else {
          *(float *)(param_1 + 0xf8) =
               (*(float *)(param_1 + 0xf4) - fVar1) / *(float *)(param_1 + 0xf0);
        }
      }
      else {
        *(undefined4 *)(param_1 + 0xf8) = 0;
        cVar4 = '\0';
      }
    }
    *(char *)(param_1 + 0xfc) = cVar4;
    if (cVar4 != '\0') {
      FUN_00511e00(*(undefined4 *)(param_1 + 0xf8));
      return;
    }
    FUN_004a0a90();
    iVar5 = 0;
    iVar3 = FUN_004a0e80();
    if (0 < iVar3) {
      do {
        iVar3 = FUN_004a0e60(iVar5);
        if (iVar3 != 0) {
          FUN_004a0a90();
        }
        iVar5 = iVar5 + 1;
        iVar3 = FUN_004a0e80();
      } while (iVar5 < iVar3);
      return;
    }
  }
  return;
}


