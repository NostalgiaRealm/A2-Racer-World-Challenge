
/* ==== FUN_00520f4d @ 00520f4d ==== 
 * signature: undefined FUN_00520f4d(void)
 * body: 00520f4d-00520fd5
 */

void __fastcall FUN_00520f4d(int param_1)

{
  undefined4 extraout_ECX;
  float10 fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar2 = 3;
  FUN_005340e0(3);
  FUN_00534c00(uVar2);
  if (*(char *)(param_1 + 0xf4) == '\0') {
    FUN_005210fd();
  }
  uVar2 = 6;
  thunk_FUN_00480530(6);
  FUN_00534bc0();
  fVar1 = (float10)FUN_00502840(uVar2);
  *(float *)(param_1 + 0xf8) = (float)fVar1;
  uVar3 = 0;
  uVar2 = 6;
  thunk_FUN_00480530(6,0);
  FUN_00534bc0();
  FUN_005027f0(uVar2,uVar3);
  uVar3 = FUN_00538910();
  uVar2 = extraout_ECX;
  FUN_00538a60(uVar3);
  FUN_004fff00(uVar2);
  return;
}


