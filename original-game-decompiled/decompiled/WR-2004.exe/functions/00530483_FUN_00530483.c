
/* ==== FUN_00530483 @ 00530483 ==== 
 * signature: undefined FUN_00530483(void)
 * body: 00530483-005305e6
 */

undefined4 FUN_00530483(void)

{
  int iVar1;
  undefined4 uVar2;
  float10 fVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  undefined4 extraout_var;
  
  FUN_0048b790();
  uVar2 = extraout_var;
  iVar1 = FUN_00537f40();
  if (iVar1 == 0x3ed) {
    uVar4 = 2;
    FUN_005378d0(2,0x3ed,uVar2);
    uVar2 = FUN_00536050(uVar4);
    fVar3 = (float10)FUN_00536d60(uVar2);
    fVar6 = (float)fVar3;
    fVar5 = fVar6;
    FUN_00534be0(fVar6);
    FUN_00534ba0();
    FUN_00536d40(fVar5);
    thunk_FUN_00480530(fVar6);
    FUN_00534bc0();
    FUN_00534b40(fVar6);
    uVar2 = 2;
    FUN_005378f0(2);
    uVar2 = FUN_00536050(uVar2);
    fVar3 = (float10)FUN_00536d60(uVar2);
    fVar6 = (float)fVar3;
    fVar5 = fVar6;
    FUN_00534be0(fVar6);
    FUN_00534ba0();
    FUN_00534c00(fVar5);
    thunk_FUN_00480530(fVar6);
    FUN_00534bc0();
    FUN_00534b20(fVar6);
    FUN_00518041(0);
    FUN_005195f1();
    uVar2 = 1;
  }
  else if (iVar1 == 3000) {
    FUN_00534be0();
    FUN_00534ba0();
    fVar3 = (float10)FUN_00534b60();
    fVar6 = (float)fVar3;
    thunk_FUN_00480530(fVar6);
    FUN_00534bc0();
    FUN_00534b40(fVar6);
    FUN_00534be0();
    FUN_00534ba0();
    fVar3 = (float10)FUN_00534b80();
    fVar6 = (float)fVar3;
    thunk_FUN_00480530(fVar6);
    FUN_00534bc0();
    FUN_00534b20(fVar6);
    FUN_0051805f(0);
    FUN_005195f1();
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


