
/* ==== FUN_0051fd25 @ 0051fd25 ==== 
 * signature: undefined FUN_0051fd25(void)
 * body: 0051fd25-0051fde8
 */

void __fastcall FUN_0051fd25(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int local_8;
  
  *param_1 = &PTR_FUN_0061b868;
  local_8 = 0;
  while( true ) {
    iVar2 = FUN_0053d660();
    if (iVar2 <= local_8) break;
    FUN_0053d3f0(local_8);
    cVar1 = FUN_0053d3d0();
    if (cVar1 != '\0') {
      uVar3 = 0;
      FUN_0053d3f0(local_8);
      FUN_0053d5f0(uVar3);
      FUN_005395d0(uVar3);
      uVar3 = 0;
      FUN_0053d3f0(local_8);
      FUN_0053ddc0(uVar3);
    }
    local_8 = local_8 + 1;
  }
  FUN_0053d530();
  FUN_004855f0();
  FUN_004780a0();
  FUN_005395f0();
  FUN_00403c40();
  return;
}


