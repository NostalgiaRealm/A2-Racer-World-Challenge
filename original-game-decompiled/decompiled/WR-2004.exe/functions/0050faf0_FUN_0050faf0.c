
/* ==== FUN_0050faf0 @ 0050faf0 ==== 
 * signature: undefined FUN_0050faf0(void)
 * body: 0050faf0-0050fc27
 */

void __thiscall FUN_0050faf0(int param_1,float *param_2)

{
  byte *pbVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  char cVar5;
  
  fVar2 = *param_2;
  cVar5 = '\x01';
  if (*(float *)(param_1 + 0xd8) != -1.0) {
    if (*(float *)(param_1 + 0xdc) == -1.0) {
      *(undefined4 *)(param_1 + 0xe0) = 0x3f800000;
      *(float *)(param_1 + 0xdc) = fVar2 + *(float *)(param_1 + 0xd8);
    }
    else {
      if (fVar2 <= *(float *)(param_1 + 0xdc)) {
        cVar3 = '\x01';
        if (0.0 < *(float *)(param_1 + 0xd8)) {
          *(float *)(param_1 + 0xe0) =
               (*(float *)(param_1 + 0xdc) - fVar2) / *(float *)(param_1 + 0xd8);
          goto LAB_0050fb5a;
        }
      }
      else {
        cVar3 = '\0';
      }
      cVar5 = cVar3;
      *(undefined4 *)(param_1 + 0xe0) = 0;
    }
  }
LAB_0050fb5a:
  *(char *)(param_1 + 0xe4) = cVar5;
  if (cVar5 != '\0') {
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
  iVar4 = __ftol();
  *(float *)(param_1 + 0xe8) = (float)iVar4;
  *(undefined4 *)(param_1 + 0xf0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xec) = 0xbf800000;
  *(undefined1 *)(param_1 + 0xf4) = 1;
  *(undefined4 *)(param_1 + 0xb0) = 5;
  return;
}


