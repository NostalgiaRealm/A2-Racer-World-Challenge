
/* ==== FUN_004eb230 @ 004eb230 ==== 
 * signature: undefined FUN_004eb230(void)
 * body: 004eb230-004eb41e
 */

void __thiscall FUN_004eb230(int *param_1,undefined4 param_2,float param_3,char param_4)

{
  int iVar1;
  char cVar2;
  
  iVar1 = param_1[0x29];
  if (iVar1 != 3) {
    if (iVar1 == 0) {
      cVar2 = '\x01';
      if ((float)param_1[0x2a] != -1.0) {
        if ((float)param_1[0x2b] == -1.0) {
          param_1[0x2c] = 0x3f800000;
          param_1[0x2b] = (int)(param_3 + (float)param_1[0x2a]);
        }
        else if (param_3 <= (float)param_1[0x2b]) {
          if ((float)param_1[0x2a] <= 0.0) {
            param_1[0x2c] = 0;
          }
          else {
            param_1[0x2c] = (int)(((float)param_1[0x2b] - param_3) / (float)param_1[0x2a]);
          }
        }
        else {
          param_1[0x2c] = 0;
          cVar2 = '\0';
        }
      }
      *(char *)(param_1 + 0x2d) = cVar2;
      if (cVar2 == '\0') {
        param_1[0x29] = 1;
        param_1[0x32] = 0;
        param_1[0x2a] = -0x40800000;
        param_1[0x2b] = -0x40800000;
        param_1[0x2c] = 0x3f800000;
        *(undefined1 *)(param_1 + 0x2d) = 1;
      }
    }
    else if (iVar1 == 2) {
      cVar2 = '\x01';
      if ((float)param_1[0x2a] != -1.0) {
        if ((float)param_1[0x2b] == -1.0) {
          param_1[0x2c] = 0x3f800000;
          param_1[0x2b] = (int)(param_3 + (float)param_1[0x2a]);
        }
        else if (param_3 <= (float)param_1[0x2b]) {
          if ((float)param_1[0x2a] <= 0.0) {
            param_1[0x2c] = 0;
          }
          else {
            param_1[0x2c] = (int)(((float)param_1[0x2b] - param_3) / (float)param_1[0x2a]);
          }
        }
        else {
          param_1[0x2c] = 0;
          cVar2 = '\0';
        }
      }
      *(char *)(param_1 + 0x2d) = cVar2;
      if (cVar2 == '\0') {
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
    }
    if (param_4 != '\0') {
      (**(code **)(*(int *)param_1[0x1b] + 0x60))(param_2,1);
    }
  }
  return;
}


