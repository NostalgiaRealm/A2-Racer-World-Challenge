
/* ==== FUN_0056d750 @ 0056d750 ==== 
 * signature: undefined FUN_0056d750(void)
 * body: 0056d750-0056d7c3
 */

uint __thiscall FUN_0056d750(int param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  uVar3 = ~*(uint *)(param_1 + 0x234) & 0x3f;
  if ((uVar3 == 0) || ((~*(uint *)(param_1 + 0x234) & 3) == 0)) {
    puVar5 = *(undefined4 **)(param_1 + 0x1bc);
    uVar3 = 0;
    iVar4 = 0;
    do {
      pfVar1 = (float *)*puVar5;
      fVar2 = (*(float *)(param_2 + 0x1c) * *pfVar1 +
              pfVar1[2] * *(float *)(param_2 + 0x24) + pfVar1[1] * *(float *)(param_2 + 0x20)) -
              pfVar1[3];
      if ((fVar2 < -*(float *)(param_2 + 0x28) != (fVar2 == -*(float *)(param_2 + 0x28))) ||
         (fVar2 < *(float *)(param_2 + 0x28))) {
        uVar3 = uVar3 | 1 << ((byte)iVar4 & 0x1f);
      }
      iVar4 = iVar4 + 1;
      puVar5 = puVar5 + 1;
    } while (iVar4 < 6);
  }
  return uVar3;
}


