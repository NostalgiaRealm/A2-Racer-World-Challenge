
/* ==== FUN_004199fc @ 004199fc ==== 
 * signature: undefined __register FUN_004199fc(int * param_1, char param_2)
 * body: 004199fc-00419a35
 */

void FUN_004199fc(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004030c0(param_1,param_2);
  if ((HENHMETAFILE)piVar1[2] != (HENHMETAFILE)0x0) {
    DeleteEnhMetaFile((HENHMETAFILE)piVar1[2]);
  }
  FUN_00415a5c((HGDIOBJ)piVar1[5]);
  FUN_00402d50(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004030b0(piVar1);
  }
  return;
}


