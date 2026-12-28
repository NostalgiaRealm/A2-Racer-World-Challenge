
/* ==== FUN_004e6bd0 @ 004e6bd0 ==== 
 * signature: undefined FUN_004e6bd0(void)
 * body: 004e6bd0-004e6db5
 */

void __thiscall FUN_004e6bd0(int *param_1,undefined4 param_2,float param_3,char param_4)

{
  int iVar1;
  char cVar2;
  char cVar3;
  
  iVar1 = param_1[0x29];
  if (iVar1 == 3) {
    return;
  }
  if (iVar1 != 0) {
    if (iVar1 != 2) goto LAB_004e6d6a;
    cVar3 = '\x01';
    if ((float)param_1[0x2a] != -1.0) {
      if ((float)param_1[0x2b] == -1.0) {
        param_1[0x2c] = 0x3f800000;
        param_1[0x2b] = (int)(param_3 + (float)param_1[0x2a]);
      }
      else {
        if (param_3 <= (float)param_1[0x2b]) {
          cVar2 = '\x01';
          if (0.0 < (float)param_1[0x2a]) {
            param_1[0x2c] = (int)(((float)param_1[0x2b] - param_3) / (float)param_1[0x2a]);
            goto LAB_004e6d1c;
          }
        }
        else {
          cVar2 = '\0';
        }
        cVar3 = cVar2;
        param_1[0x2c] = 0;
      }
    }
LAB_004e6d1c:
    *(char *)(param_1 + 0x2d) = cVar3;
    if (cVar3 == '\0') {
      param_1[0x2a] = -0x40800000;
      param_1[0x2b] = -0x40800000;
      param_1[0x2c] = 0x3f800000;
      *(undefined1 *)(param_1 + 0x2d) = 1;
      param_1[0x29] = 3;
      if ((char)param_1[0x22] != '\0') {
        *(undefined1 *)(param_1 + 0x22) = 0;
        (**(code **)(*param_1 + 0x44))();
      }
    }
    goto LAB_004e6d6a;
  }
  cVar3 = '\x01';
  if ((float)param_1[0x2a] != -1.0) {
    if ((float)param_1[0x2b] == -1.0) {
      param_1[0x2c] = 0x3f800000;
      param_1[0x2b] = (int)(param_3 + (float)param_1[0x2a]);
    }
    else {
      if (param_3 <= (float)param_1[0x2b]) {
        cVar2 = '\x01';
        if (0.0 < (float)param_1[0x2a]) {
          param_1[0x2c] = (int)(((float)param_1[0x2b] - param_3) / (float)param_1[0x2a]);
          goto LAB_004e6c47;
        }
      }
      else {
        cVar2 = '\0';
      }
      cVar3 = cVar2;
      param_1[0x2c] = 0;
    }
  }
LAB_004e6c47:
  *(char *)(param_1 + 0x2d) = cVar3;
  if (cVar3 == '\0') {
    param_1[0x29] = 1;
    param_1[0x32] = 0;
    param_1[0x2a] = -0x40800000;
    param_1[0x2b] = -0x40800000;
    param_1[0x2c] = 0x3f800000;
    *(undefined1 *)(param_1 + 0x2d) = 1;
  }
LAB_004e6d6a:
  if (param_4 != '\0') {
    (**(code **)(*(int *)param_1[0x1b] + 0x60))(param_2,1);
  }
  return;
}


