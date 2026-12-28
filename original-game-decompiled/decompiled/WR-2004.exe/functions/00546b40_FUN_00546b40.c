
/* ==== FUN_00546b40 @ 00546b40 ==== 
 * signature: undefined FUN_00546b40(void)
 * body: 00546b40-00546ba7
 */

undefined4 __fastcall FUN_00546b40(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int local_4;
  
  uVar2 = *(undefined4 *)(param_1 + 0x5c);
  if (*(int *)(param_1 + 0x10) != 0) {
    local_4 = param_1;
    FUN_00475330(&local_4,s__s_with_color__d_0063fd48,*(int *)(param_1 + 0x50) + 6,uVar2);
    cVar1 = FUN_00545bf0(&local_4);
    if (cVar1 != '\0') {
      FUN_00475e70();
      return 0xffffffff;
    }
    FUN_00545c10(&local_4,1);
    uVar2 = *(undefined4 *)(param_1 + 0x5c);
    FUN_00475e70();
  }
  return uVar2;
}


