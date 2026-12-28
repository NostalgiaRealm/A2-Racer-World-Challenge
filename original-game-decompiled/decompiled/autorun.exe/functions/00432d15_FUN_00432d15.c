
/* ==== FUN_00432d15 @ 00432d15 ==== 
 * signature: undefined __register FUN_00432d15(int * param_1, char param_2)
 * body: 00432d15-00432d17
 */

void FUN_00432d15(int *param_1,char param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  byte extraout_DL;
  
  piVar1 = FUN_004030c0(param_1,param_2);
  FUN_0043734c(DAT_0044a7bc,(int)piVar1);
  if ((int *)piVar1[0x16] != (int *)0x0) {
    FUN_00434f18((int *)piVar1[0x16],(int)piVar1);
    piVar1[0x16] = 0;
  }
  while( true ) {
    iVar3 = FUN_00434bc8((int)piVar1);
    if (iVar3 < 1) break;
    piVar2 = (int *)FUN_00434bd8((int)piVar1,0);
    FUN_00402d60(piVar2);
  }
  if (piVar1[10] != 0) {
    FUN_00433134(piVar1,0);
    DestroyMenu((HMENU)piVar1[10]);
  }
  FUN_00402d60((int *)piVar1[0x14]);
  FUN_0040bdd8(piVar1 + 0xe);
  FUN_0040bdd8(piVar1 + 0x1b);
  if (*(ushort *)(piVar1 + 0x11) != 0) {
    FUN_0040f66c(DAT_0044a7c4,(uint)*(ushort *)(piVar1 + 0x11),'\0');
  }
  if ((int *)piVar1[0x10] != (int *)0x0) {
    FUN_00402d60((int *)piVar1[0x10]);
  }
  FUN_00413b7c(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004030b0(piVar1);
  }
  return;
}


