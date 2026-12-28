
/* ==== FUN_0053216a @ 0053216a ==== 
 * signature: undefined FUN_0053216a(void)
 * body: 0053216a-005321ca
 */

undefined4 FUN_0053216a(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_var;
  
  FUN_0048b790();
  uVar2 = extraout_var;
  iVar1 = FUN_00537f40();
  if (iVar1 == 0x3ed) {
    FUN_00518041(0);
    FUN_005321cb(iVar1,uVar2);
    uVar2 = 1;
  }
  else if (iVar1 == 3000) {
    FUN_0051805f(0);
    FUN_005195f1();
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


