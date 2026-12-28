
/* ==== FUN_0056d6c0 @ 0056d6c0 ==== 
 * signature: undefined FUN_0056d6c0(void)
 * body: 0056d6c0-0056d721
 */

uint __thiscall FUN_0056d6c0(int param_1,float *param_2)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  puVar4 = *(undefined4 **)(param_1 + 0x1bc);
  uVar5 = 0;
  iVar3 = 0;
  do {
    pfVar1 = (float *)*puVar4;
    fVar2 = (*pfVar1 * *param_2 + pfVar1[2] * param_2[2] + pfVar1[1] * param_2[1]) - pfVar1[3];
    if ((fVar2 < -param_2[3] != (fVar2 == -param_2[3])) || (fVar2 < param_2[3])) {
      uVar5 = uVar5 | 1 << ((byte)iVar3 & 0x1f);
    }
    iVar3 = iVar3 + 1;
    puVar4 = puVar4 + 1;
  } while (iVar3 < 6);
  return uVar5;
}


