
/* ==== FUN_0051ba6a @ 0051ba6a ==== 
 * signature: undefined FUN_0051ba6a(void)
 * body: 0051ba6a-0051badd
 */

void __fastcall FUN_0051ba6a(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_8;
  
  iVar1 = FUN_00538060();
  if (iVar1 < 1) {
    *(undefined4 *)(param_1 + 0x98) = 0xffffffff;
  }
  FUN_00472a60(1);
  local_8 = 0;
  while( true ) {
    iVar1 = FUN_00538060();
    if (iVar1 <= local_8) break;
    uVar2 = FUN_0047c0c0(local_8);
    FUN_004dd9a0(uVar2);
    local_8 = local_8 + 1;
  }
  return;
}


