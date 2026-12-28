
/* ==== FUN_0054ad10 @ 0054ad10 ==== 
 * signature: undefined FUN_0054ad10(void)
 * body: 0054ad10-0054ad8b
 */

uint __thiscall FUN_0054ad10(int *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  float10 fVar5;
  
  fVar1 = (float)param_1[0xe] - *(float *)(param_2 + 4);
  param_1[0xe] = (int)fVar1;
  uVar4 = (uint)(ushort)((ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 |
                        (ushort)(fVar1 == 0.0) << 0xe);
  if (fVar1 < 0.0 || (fVar1 == 0.0) != 0) {
    (**(code **)(*param_1 + 0x1c))(param_2,param_1[4]);
    fVar5 = (float10)(**(code **)(*param_1 + 0x20))();
    fVar1 = (float)param_1[8];
    fVar2 = (float)param_1[7];
    iVar3 = FUN_00559d5a();
    uVar4 = iVar3 / 10000;
    param_1[0xe] = (int)(((fVar1 - fVar2) * (float)(iVar3 % 10000) * 0.0001 + fVar2) * (float)fVar5)
    ;
  }
  return uVar4;
}


