
/* ==== FUN_005b7480 @ 005b7480 ==== 
 * signature: undefined FUN_005b7480(void)
 * body: 005b7480-005b7523
 */

void FUN_005b7480(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_2;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *param_2 = 0x20;
  iVar1 = *param_1;
  if ((iVar1 < 4) || (6 < iVar1)) {
    param_2[1] = 0x40;
    if ((*param_1 == 2) || (*param_1 == 3)) {
      param_2[1] = 0x60;
    }
    else if (param_1[4] != 0) {
      param_2[1] = 0x41;
    }
    param_2[3] = (uint)*(byte *)(param_1 + 5);
    param_2[4] = param_1[1];
    param_2[5] = param_1[2];
    param_2[6] = param_1[3];
    param_2[7] = param_1[4];
    return;
  }
  if (iVar1 == 4) {
    param_2[2] = 0x31545844;
    param_2[1] = 4;
    return;
  }
  if (iVar1 == 5) {
    param_2[2] = 0x33545844;
    param_2[1] = 4;
    return;
  }
  param_2[2] = 0x35545844;
  param_2[1] = 4;
  return;
}


