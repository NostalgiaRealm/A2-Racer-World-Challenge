
/* ==== FUN_00514840 @ 00514840 ==== 
 * signature: undefined FUN_00514840(void)
 * body: 00514840-0051497b
 */

void __thiscall FUN_00514840(int param_1,float *param_2)

{
  byte *pbVar1;
  float fVar2;
  int iVar3;
  char cVar4;
  
  fVar2 = *param_2;
  cVar4 = '\x01';
  if (*(float *)(param_1 + 0xd8) != -1.0) {
    if (*(float *)(param_1 + 0xdc) == -1.0) {
      *(undefined4 *)(param_1 + 0xe0) = 0x3f800000;
      *(float *)(param_1 + 0xdc) = fVar2 + *(float *)(param_1 + 0xd8);
    }
    else if (fVar2 <= *(float *)(param_1 + 0xdc)) {
      if (*(float *)(param_1 + 0xd8) <= 0.0) {
        *(undefined4 *)(param_1 + 0xe0) = 0;
      }
      else {
        *(float *)(param_1 + 0xe0) =
             (*(float *)(param_1 + 0xdc) - fVar2) / *(float *)(param_1 + 0xd8);
      }
    }
    else {
      *(undefined4 *)(param_1 + 0xe0) = 0;
      cVar4 = '\0';
    }
  }
  *(char *)(param_1 + 0xe4) = cVar4;
  if (cVar4 != '\0') {
    *(float *)(*(int *)(param_1 + 0xbc) + 0x5c) =
         ABS(*(float *)(param_1 + 0xe0) * *(float *)(param_1 + 0xc4) + 0.01);
    return;
  }
  *(undefined4 *)(param_1 + 0xd8) = 0xbf800000;
  *(undefined4 *)(param_1 + 0xe0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xdc) = 0xbf800000;
  *(undefined1 *)(param_1 + 0xe4) = 1;
  pbVar1 = (byte *)(*(int *)(param_1 + 0xbc) + 0x14);
  *pbVar1 = *pbVar1 | 1;
  iVar3 = __ftol();
  *(float *)(param_1 + 0xe8) = (float)iVar3;
  *(undefined4 *)(param_1 + 0xf0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xec) = 0xbf800000;
  *(undefined1 *)(param_1 + 0xf4) = 1;
  *(undefined4 *)(param_1 + 0xb0) = 5;
  return;
}


