
/* ==== FUN_0051799a @ 0051799a ==== 
 * signature: undefined FUN_0051799a(void)
 * body: 0051799a-00517a86
 */

void __fastcall FUN_0051799a(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_18 [20];
  
  param_1 = param_1 + 0x20;
  uVar3 = 0;
  uVar2 = 0;
  thunk_FUN_00480530(0,0,param_1);
  uVar2 = FUN_00501b80(uVar2);
  FUN_00533a60(uVar2,uVar3,param_1);
  FUN_0046bc20();
  iVar1 = thunk_FUN_00479a60(0x30);
  if (iVar1 == 0) {
    local_28 = 0;
  }
  else {
    local_28 = FUN_00517186();
  }
  FUN_0049b5f0(local_28);
  FUN_0049abc0(local_18);
  uVar2 = 0;
  thunk_FUN_00480530(0);
  uVar2 = FUN_00501b80(uVar2);
  FUN_0046c180(uVar2);
  FUN_0049ad90(local_18);
  iVar1 = thunk_FUN_00479a60(0x118);
  if (iVar1 == 0) {
    local_2c = 0;
  }
  else {
    local_2c = FUN_0057e1a0();
  }
  FUN_00404690(local_2c);
  FUN_0048b790();
  FUN_00485f60(local_2c);
  return;
}


