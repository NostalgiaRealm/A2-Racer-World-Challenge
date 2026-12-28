
/* ==== FUN_004413f8 @ 004413f8 ==== 
 * signature: undefined __register FUN_004413f8(int * param_1, char param_2)
 * body: 004413f8-004414d4
 */

void FUN_004413f8(int *param_1,char param_2)

{
  int *piVar1;
  undefined4 extraout_ECX;
  byte extraout_DL;
  undefined4 extraout_EDX;
  
  piVar1 = FUN_004030c0(param_1,param_2);
  if ((HMODULE)0x20 < (HMODULE)piVar1[0x24]) {
    FreeLibrary((HMODULE)piVar1[0x24]);
  }
  if (((piVar1[9] != 0) && ((char)piVar1[0x25] != '\0')) && (piVar1[0x10] != 0)) {
    FUN_00442b7c();
  }
  *(undefined1 *)((int)piVar1 + 0x8d) = 0;
  FUN_004431a8((int)piVar1);
  FUN_00442b94((int)piVar1,'\0');
  FUN_00413b7c(piVar1,extraout_DL & 0xfc);
  FUN_004425a8((int)piVar1,extraout_EDX,extraout_ECX,0x44189c,(int)piVar1);
  if (((HWND)piVar1[9] != (HWND)0x0) && ((char)piVar1[0x25] != '\0')) {
    if (*PTR_DAT_00449bd8 != '\0') {
      SendMessageA((HWND)piVar1[9],0x80,1,0);
    }
    DestroyWindow((HWND)piVar1[9]);
  }
  if (piVar1[0xd] != 0) {
    FUN_00439f18(piVar1[0xd]);
  }
  FUN_00402d60((int *)piVar1[0x26]);
  FUN_00402d60((int *)piVar1[0x20]);
  FUN_00402d60((int *)piVar1[0x22]);
  if ('\0' < (char)extraout_DL) {
    FUN_004030b0(piVar1);
  }
  return;
}


