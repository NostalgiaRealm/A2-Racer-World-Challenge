
/* ==== FUN_0042adf0 @ 0042adf0 ==== 
 * signature: undefined FUN_0042adf0(void)
 * body: 0042adf0-0042ae6a
 */

void __thiscall FUN_0042adf0(int param_1,float *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = (uint)*(ushort *)(param_3 + 2);
  while (uVar5 = uVar5 - 1, -1 < (int)uVar5) {
    iVar4 = *(int *)(*(int *)(param_3 + 4) + uVar5 * 4);
    FUN_00436cf0(*param_2);
    FUN_004375e0();
    fVar1 = *param_2;
    fVar2 = *(float *)(param_1 + 8);
    fVar3 = *(float *)(param_1 + 4);
    *(float *)(iVar4 + 200) = fVar1 * *(float *)(param_1 + 0xc) + *(float *)(iVar4 + 200);
    *(float *)(iVar4 + 0xc0) = fVar1 * fVar3 + *(float *)(iVar4 + 0xc0);
    *(float *)(iVar4 + 0xc4) = fVar1 * fVar2 + *(float *)(iVar4 + 0xc4);
  }
  return;
}


