
/* ==== FUN_005bd8b0 @ 005bd8b0 ==== 
 * signature: undefined FUN_005bd8b0(void)
 * body: 005bd8b0-005bda69
 */

void __thiscall FUN_005bd8b0(int param_1,int param_2)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  
  if (param_2 != *(int *)(param_1 + 0x18c)) {
    *(int *)(param_1 + 0x18c) = param_2;
    if ((*(byte *)(param_2 + 0x14) >> 1 & 1) == 0) {
      if (*(char *)(param_1 + 0x188) != '\0') {
        (**(code **)(**(int **)(param_1 + 4) + 0x50))(*(int **)(param_1 + 4),0x1c,0);
        *(undefined1 *)(param_1 + 0x188) = 0;
      }
    }
    else {
      if (*(char *)(param_1 + 0x188) == '\0') {
        (**(code **)(**(int **)(param_1 + 4) + 0x50))(*(int **)(param_1 + 4),0x1c,1);
        *(undefined1 *)(param_1 + 0x188) = 1;
      }
      fVar2 = *(float *)(param_2 + 0x18) * *(float *)(param_1 + 0x17c);
      fVar3 = *(float *)(param_1 + 0x178) - fVar2;
      fVar2 = fVar2 * *(float *)(param_1 + 0x180) + *(float *)(param_1 + 0x178);
      if (*(float *)(param_1 + 0x16c) != fVar3) {
        *(float *)(param_1 + 0x16c) = fVar3;
        (**(code **)(**(int **)(param_1 + 4) + 0x50))(*(int **)(param_1 + 4),0x24,fVar3);
      }
      if (*(float *)(param_1 + 0x170) != fVar2) {
        *(float *)(param_1 + 0x170) = fVar2;
        (**(code **)(**(int **)(param_1 + 4) + 0x50))(*(int **)(param_1 + 4),0x25,fVar2);
      }
      bVar4 = *(byte *)(param_2 + 0x14) >> 3;
      if ((bVar4 & 3) == 0) {
        if (*(char *)(param_1 + 0x189) != '\0') {
          piVar1 = *(int **)(param_1 + 4);
          if ((*(byte *)(param_1 + 0xf4) & 1) == 0) {
            (**(code **)(*piVar1 + 0x50))(piVar1,0x8c,3);
          }
          else {
            (**(code **)(*piVar1 + 0x50))(piVar1,0x23);
            (**(code **)(**(int **)(param_1 + 4) + 0x50))(*(int **)(param_1 + 4),0x8c,0);
          }
          (**(code **)(**(int **)(param_1 + 4) + 0x50))(*(int **)(param_1 + 4),0x30,0);
          *(undefined1 *)(param_1 + 0x189) = 0;
          return;
        }
      }
      else if ((bVar4 & 3) == 1) {
        if (*(char *)(param_1 + 0x189) == '\0') {
          if ((*(byte *)(param_1 + 0xf4) & 1) != 0) {
            (**(code **)(**(int **)(param_1 + 4) + 0x50))(*(int **)(param_1 + 4),0x23,0);
            (**(code **)(**(int **)(param_1 + 4) + 0x50))(*(int **)(param_1 + 4),0x8c,3);
          }
          (**(code **)(**(int **)(param_1 + 4) + 0x50))(*(int **)(param_1 + 4),0x30,1);
          *(undefined1 *)(param_1 + 0x189) = 1;
          return;
        }
      }
      else if (*(char *)(param_1 + 0x188) != '\0') {
        (**(code **)(**(int **)(param_1 + 4) + 0x50))(*(int **)(param_1 + 4),0x1c,0);
        *(undefined1 *)(param_1 + 0x188) = 0;
        return;
      }
    }
  }
  return;
}


