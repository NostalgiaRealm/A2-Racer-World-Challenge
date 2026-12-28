
/* ==== FUN_0051f8c5 @ 0051f8c5 ==== 
 * signature: undefined FUN_0051f8c5(void)
 * body: 0051f8c5-0051f941
 */

void __fastcall FUN_0051f8c5(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_8;
  
  *param_1 = &PTR_FUN_0061b838;
  local_8 = 0;
  while( true ) {
    iVar1 = FUN_0053d660();
    if (iVar1 <= local_8) break;
    uVar2 = 0;
    FUN_0053d3f0(local_8);
    FUN_0053ddc0(uVar2);
    local_8 = local_8 + 1;
  }
  FUN_0053e050(1);
  FUN_00539340();
  FUN_004780a0();
  FUN_00403c40();
  return;
}


