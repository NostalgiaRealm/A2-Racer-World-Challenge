
/* ==== FUN_00525d2b @ 00525d2b ==== 
 * signature: undefined FUN_00525d2b(void)
 * body: 00525d2b-00525d76
 */

bool __fastcall FUN_00525d2b(int param_1)

{
  int iVar1;
  
  FUN_0048b790();
  iVar1 = FUN_00537f40();
  if (iVar1 == 3000) {
    *(undefined4 *)(param_1 + 0x7c) = 2;
    FUN_0051805f(0);
    FUN_005195f1();
  }
  return iVar1 == 3000;
}


