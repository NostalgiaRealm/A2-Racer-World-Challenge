
/* ==== FUN_004ec5d0 @ 004ec5d0 ==== 
 * signature: undefined FUN_004ec5d0(void)
 * body: 004ec5d0-004ec88d
 */

void __thiscall FUN_004ec5d0(float *param_1,float *param_2)

{
  float fVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  
  if (*(char *)((int)param_1 + 0x1f) != '\0') {
    return;
  }
  if ((((0.0 < *param_1) && (param_1[4] != -1.0)) && (*param_1 < *param_2 - param_1[4])) &&
     ((*(char *)((int)param_1 + 0x1d) != '\0' && (param_1[0x10] == 0.0)))) {
    if (param_1[2] <= 0.0) {
      if (param_1[3] <= 0.0) {
        *(undefined1 *)((int)param_1 + 0x1f) = 1;
      }
      else {
        FUN_004024a0(param_1[3]);
        param_1[0x10] = 2.8026e-45;
      }
    }
    else {
      param_1[0xc] = param_1[2];
      param_1[0xd] = -1.0;
      param_1[0xe] = 1.0;
      *(undefined1 *)(param_1 + 0xf) = 1;
      param_1[0x10] = 1.4013e-45;
    }
  }
  if (((0.0 < param_1[1]) && (param_1[5] != -1.0)) &&
     ((param_1[1] < *param_2 - param_1[5] &&
      (((*(char *)((int)param_1 + 0x1d) != '\0' && (param_1[0x10] == 0.0)) &&
       (*(char *)((int)param_1 + 0x1f) == '\0')))))) {
    if (param_1[2] <= 0.0) {
      if (param_1[3] <= 0.0) {
        *(undefined1 *)((int)param_1 + 0x1f) = 1;
      }
      else {
        FUN_004024a0(param_1[3]);
        param_1[0x10] = 2.8026e-45;
      }
    }
    else {
      param_1[0xc] = param_1[2];
      param_1[0xd] = -1.0;
      param_1[0xe] = 1.0;
      *(undefined1 *)(param_1 + 0xf) = 1;
      param_1[0x10] = 1.4013e-45;
    }
  }
  if (((*(char *)(param_1 + 8) != '\0') && (*(char *)((int)param_1 + 0x1d) != '\0')) &&
     ((param_1[4] != -1.0 && ((param_1[10] == -1.0 || (param_1[0xb] <= *param_2 - param_1[10]))))))
  {
    *(undefined1 *)((int)param_1 + 0x1f) = 1;
  }
  if (param_1[0x10] != 1.4013e-45) {
    if (param_1[0x10] != 2.8026e-45) {
      return;
    }
    fVar1 = *param_2;
    cVar4 = '\x01';
    if (param_1[0xc] != -1.0) {
      if (param_1[0xd] == -1.0) {
        param_1[0xe] = 1.0;
        param_1[0xd] = fVar1 + param_1[0xc];
      }
      else {
        if (fVar1 <= param_1[0xd]) {
          cVar3 = '\x01';
          if (0.0 < param_1[0xc]) {
            param_1[0xe] = (param_1[0xd] - fVar1) / param_1[0xc];
            goto LAB_004ec7ae;
          }
        }
        else {
          cVar3 = '\0';
        }
        cVar4 = cVar3;
        param_1[0xe] = 0.0;
      }
    }
LAB_004ec7ae:
    *(char *)(param_1 + 0xf) = cVar4;
    if (cVar4 == '\0') {
      *(undefined1 *)((int)param_1 + 0x1f) = 1;
      return;
    }
    FUN_004eca80(param_1[0xe]);
    return;
  }
  fVar1 = *param_2;
  bVar2 = true;
  if (param_1[0xc] != -1.0) {
    if (param_1[0xd] == -1.0) {
      param_1[0xe] = 1.0;
      param_1[0xd] = fVar1 + param_1[0xc];
    }
    else {
      if (fVar1 <= param_1[0xd]) {
        if (0.0 < param_1[0xc]) {
          param_1[0xe] = (param_1[0xd] - fVar1) / param_1[0xc];
          goto LAB_004ec841;
        }
      }
      else {
        bVar2 = false;
      }
      param_1[0xe] = 0.0;
    }
  }
LAB_004ec841:
  *(bool *)(param_1 + 0xf) = bVar2;
  if (!bVar2) {
    param_1[0xc] = param_1[3];
    param_1[0xd] = -1.0;
    param_1[0xe] = 1.0;
    *(undefined1 *)(param_1 + 0xf) = 1;
    param_1[0x10] = 2.8026e-45;
  }
  return;
}


