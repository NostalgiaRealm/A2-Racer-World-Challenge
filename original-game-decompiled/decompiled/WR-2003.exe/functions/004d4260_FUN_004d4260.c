
/* ==== FUN_004d4260 @ 004d4260 ==== 
 * signature: undefined FUN_004d4260(void)
 * body: 004d4260-004d42f0
 */

void __thiscall FUN_004d4260(int param_1,float param_2)

{
  int iVar1;
  float fVar2;
  
  if (*(char *)(param_1 + 0x264) != '\0') {
    iVar1 = *(int *)(param_1 + 0x240);
    fVar2 = *(float *)(iVar1 + 0x260) - param_2;
    if (0.0 <= fVar2) {
      if (1.0 < fVar2) {
        param_2 = -1.0;
        fVar2 = 1.0;
      }
    }
    else {
      param_2 = 1.0;
      fVar2 = 0.0;
    }
    *(float *)(iVar1 + 0x260) = fVar2;
    if (1.0 <= fVar2) {
      *(undefined1 *)(iVar1 + 0x264) = 1;
      *(undefined4 *)(iVar1 + 0x260) = 0x3f800000;
    }
    FUN_004d0950(param_2);
  }
  return;
}


