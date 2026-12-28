
/* ==== FUN_0050c9f0 @ 0050c9f0 ==== 
 * signature: undefined FUN_0050c9f0(void)
 * body: 0050c9f0-0050cbce
 */

void __thiscall FUN_0050c9f0(int param_1,float *param_2)

{
  float fVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  
  if (*(int *)(param_1 + 0x100) != 1) {
    if (*(int *)(param_1 + 0x100) != 2) {
      return;
    }
    fVar1 = *param_2;
    cVar5 = '\x01';
    if (*(float *)(param_1 + 0xf0) != -1.0) {
      if (*(float *)(param_1 + 0xf4) == -1.0) {
        *(undefined4 *)(param_1 + 0xf8) = 0x3f800000;
        *(float *)(param_1 + 0xf4) = fVar1 + *(float *)(param_1 + 0xf0);
      }
      else {
        if (fVar1 <= *(float *)(param_1 + 0xf4)) {
          cVar3 = '\x01';
          if (0.0 < *(float *)(param_1 + 0xf0)) {
            *(float *)(param_1 + 0xf8) =
                 (*(float *)(param_1 + 0xf4) - fVar1) / *(float *)(param_1 + 0xf0);
            goto LAB_0050ca71;
          }
        }
        else {
          cVar3 = '\0';
        }
        cVar5 = cVar3;
        *(undefined4 *)(param_1 + 0xf8) = 0;
      }
    }
LAB_0050ca71:
    *(char *)(param_1 + 0xfc) = cVar5;
    if (cVar5 != '\0') {
      FUN_0050d120(*(undefined4 *)(param_1 + 0xf8));
      return;
    }
    FUN_0049e770();
    iVar6 = 0;
    iVar4 = FUN_0049eb40();
    if (iVar4 < 1) {
      return;
    }
    do {
      iVar4 = FUN_0049eb20(iVar6);
      if (iVar4 != 0) {
        FUN_0049e770();
      }
      iVar6 = iVar6 + 1;
      iVar4 = FUN_0049eb40();
    } while (iVar6 < iVar4);
    return;
  }
  bVar2 = true;
  fVar1 = *param_2;
  if (*(float *)(param_1 + 0xf0) != -1.0) {
    if (*(float *)(param_1 + 0xf4) == -1.0) {
      *(undefined4 *)(param_1 + 0xf8) = 0x3f800000;
      *(float *)(param_1 + 0xf4) = fVar1 + *(float *)(param_1 + 0xf0);
    }
    else {
      if (fVar1 <= *(float *)(param_1 + 0xf4)) {
        if (0.0 < *(float *)(param_1 + 0xf0)) {
          *(float *)(param_1 + 0xf8) =
               (*(float *)(param_1 + 0xf4) - fVar1) / *(float *)(param_1 + 0xf0);
          goto LAB_0050cb64;
        }
      }
      else {
        bVar2 = false;
      }
      *(undefined4 *)(param_1 + 0xf8) = 0;
    }
  }
LAB_0050cb64:
  *(bool *)(param_1 + 0xfc) = bVar2;
  if (!bVar2) {
    *(undefined4 *)(param_1 + 0xf0) = 0x40400000;
    *(undefined4 *)(param_1 + 0xf8) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xf4) = 0xbf800000;
    *(undefined1 *)(param_1 + 0xfc) = 1;
    *(undefined4 *)(param_1 + 0x100) = 2;
  }
  return;
}


