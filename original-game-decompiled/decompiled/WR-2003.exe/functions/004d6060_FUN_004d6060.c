
/* ==== FUN_004d6060 @ 004d6060 ==== 
 * signature: undefined FUN_004d6060(void)
 * body: 004d6060-004d60a3
 */

void __thiscall FUN_004d6060(int param_1,undefined4 param_2)

{
  int iVar1;
  float *pfVar2;
  float10 fVar3;
  
  *(undefined4 *)(param_1 + 0x14) = param_2;
  pfVar2 = (float *)(param_1 + 0x4c);
  iVar1 = 4;
  do {
    fVar3 = (float10)FUN_00490360(*(undefined4 *)(param_1 + 0x14),0,0x3f800000);
    *pfVar2 = (float)fVar3;
    pfVar2 = pfVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}


