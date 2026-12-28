
/* ==== FUN_005318de @ 005318de ==== 
 * signature: undefined FUN_005318de(void)
 * body: 005318de-0053199e
 */

undefined4 __fastcall FUN_005318de(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  float10 fVar3;
  undefined4 uVar4;
  float fVar5;
  
  FUN_0048b790();
  iVar1 = FUN_00537f40();
  if (iVar1 == 0x3ed) {
    uVar2 = FUN_00531ba0();
    uVar4 = *(undefined4 *)(param_1 + 0x194);
    FUN_00534be0(uVar4,uVar2);
    FUN_00534ba0();
    FUN_00537c90(uVar4,uVar2);
    uVar4 = 2;
    FUN_00537b30(2);
    uVar4 = FUN_00536050(uVar4);
    fVar3 = (float10)FUN_00536d60(uVar4);
    fVar5 = (float)fVar3;
    FUN_00534be0(fVar5);
    FUN_00534ba0();
    FUN_00535000(fVar5);
    FUN_005195f1();
    FUN_00518041(0);
    uVar4 = 1;
  }
  else if (iVar1 == 3000) {
    FUN_0051805f(0);
    FUN_005195f1();
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}


