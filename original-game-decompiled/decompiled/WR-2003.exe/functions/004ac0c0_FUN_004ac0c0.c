
/* ==== FUN_004ac0c0 @ 004ac0c0 ==== 
 * signature: undefined FUN_004ac0c0(void)
 * body: 004ac0c0-004ac18e
 */

void __thiscall FUN_004ac0c0(int param_1,undefined4 param_2,int *param_3,float *param_4)

{
  undefined4 uVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  float10 fVar5;
  
  FUN_00477f20();
  FUN_00479ef0(*param_3 + 6);
  FUN_0047a670(s_numpoints_00643890,&DAT_0063f830);
  FUN_0047b470(&param_3);
  FUN_00477620();
  FUN_004780a0();
  iVar4 = 0;
  pfVar3 = param_4;
  do {
    uVar1 = FUN_004774b0(&param_3,&DAT_00638f4c,iVar4);
    FUN_004780e0(uVar1);
    FUN_004780a0();
    FUN_0047a670(param_1 + 6,&DAT_00642da0);
    iVar2 = FUN_0047b500();
    if (iVar2 == 2) {
      fVar5 = (float10)FUN_0047b4a0(0);
      *pfVar3 = (float)fVar5;
      fVar5 = (float10)FUN_0047b4a0(1);
      pfVar3[1] = (float)fVar5;
    }
    iVar4 = iVar4 + 1;
    pfVar3 = pfVar3 + 2;
  } while (iVar4 < 10);
  FUN_004780a0();
  return;
}


