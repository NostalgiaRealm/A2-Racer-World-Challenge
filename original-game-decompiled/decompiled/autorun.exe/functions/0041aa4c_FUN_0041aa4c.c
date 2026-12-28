
/* ==== FUN_0041aa4c @ 0041aa4c ==== 
 * signature: undefined __register FUN_0041aa4c(int * param_1, char param_2)
 * body: 0041aa4c-0041aaa5
 */

void FUN_0041aa4c(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004030c0(param_1,param_2);
  if (piVar1[5] != 0) {
    FUN_0041a7b8(piVar1[5]);
    DeleteObject((HGDIOBJ)piVar1[5]);
    piVar1[5] = 0;
  }
  (**(code **)*piVar1)();
  if ((HANDLE)piVar1[0x19] != (HANDLE)0x0) {
    CloseHandle((HANDLE)piVar1[0x19]);
  }
  FUN_0040bdd8(piVar1 + 0x1b);
  FUN_00402d50(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004030b0(piVar1);
  }
  return;
}


