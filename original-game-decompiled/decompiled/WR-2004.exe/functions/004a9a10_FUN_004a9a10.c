
/* ==== FUN_004a9a10 @ 004a9a10 ==== 
 * signature: undefined FUN_004a9a10(void)
 * body: 004a9a10-004a9ade
 */

void __thiscall FUN_004a9a10(int param_1,undefined4 param_2,int *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  
  FUN_00475cf0();
  FUN_00477bd0(*param_3 + 6);
  FUN_00478330(s_numpoints_00635540,&DAT_0063158c);
  FUN_00479110(&param_3);
  FUN_00475480();
  FUN_00475e70();
  iVar1 = param_4;
  iVar4 = 0;
  do {
    uVar2 = FUN_00475330(&param_3,&DAT_0062af4c,iVar4);
    FUN_00475eb0(uVar2);
    FUN_00475e70();
    FUN_00478330(param_1 + 6,&DAT_00634aa0);
    iVar3 = FUN_004791a0();
    if (iVar3 == 2) {
      fVar5 = (float10)FUN_00479140(0);
      *(float *)(iVar1 + iVar4 * 8) = (float)fVar5;
      fVar5 = (float10)FUN_00479140(1);
      *(float *)(iVar1 + 4 + iVar4 * 8) = (float)fVar5;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 10);
  FUN_00475e70();
  return;
}


