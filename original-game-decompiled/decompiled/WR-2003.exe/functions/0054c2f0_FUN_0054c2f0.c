
/* ==== FUN_0054c2f0 @ 0054c2f0 ==== 
 * signature: undefined FUN_0054c2f0(void)
 * body: 0054c2f0-0054c35b
 */

undefined4 __fastcall FUN_0054c2f0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int local_4;
  
  uVar2 = *(undefined4 *)(param_1 + 0x5c);
  if (*(int *)(param_1 + 0x10) != 0) {
    local_4 = param_1;
    FUN_004774b0(&local_4,s__s_with_color__d_0064e334,*(int *)(param_1 + 0x50) + 6,uVar2);
    cVar1 = FUN_0054b350(&local_4);
    if (cVar1 != '\0') {
      FUN_004780a0();
      return 0xffffffff;
    }
    FUN_0054b370(&local_4,1);
    uVar2 = *(undefined4 *)(param_1 + 0x5c);
    FUN_004780a0();
  }
  return uVar2;
}


