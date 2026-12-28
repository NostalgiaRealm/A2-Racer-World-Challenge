
/* ==== FUN_0043722c @ 0043722c ==== 
 * signature: uint __register FUN_0043722c(int param_1)
 * body: 0043722c-00437274
 */

uint FUN_0043722c(int param_1)

{
  int *piVar1;
  undefined4 extraout_ECX;
  uint uVar2;
  undefined4 extraout_EDX;
  
  uVar2 = 0;
  if (PTR_DAT_00449da4[9] != '\0') {
    if (*(char *)(param_1 + 0x35) == '\0') {
      uVar2 = (uint)(*(char *)(param_1 + 0x24) == '\x01');
    }
    else {
      piVar1 = FUN_004323d8((POINT *)(param_1 + 0x48));
      if (piVar1 == (int *)0x0) {
        uVar2 = FUN_00441884(*(int *)PTR_DAT_00449c80);
      }
      else {
        uVar2 = FUN_00402f3c(piVar1,extraout_EDX,extraout_ECX);
      }
    }
  }
  return uVar2;
}


