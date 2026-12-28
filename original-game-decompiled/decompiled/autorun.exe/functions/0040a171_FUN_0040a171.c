
/* ==== FUN_0040a171 @ 0040a171 ==== 
 * signature: undefined __register FUN_0040a171(int param_1)
 * body: 0040a171-0040a173
 */

void FUN_0040a171(int param_1)

{
  char cVar1;
  int iVar2;
  double dStack_18;
  int iStack_10;
  int iStack_c;
  undefined1 uStack_8;
  
  iStack_10 = 1;
  cVar1 = FUN_00409f30(param_1,&iStack_10,&dStack_18);
  if ((cVar1 != '\0') && (iVar2 = FUN_00403c68(param_1), iVar2 < iStack_10)) {
    return;
  }
  uStack_8 = 0xb;
  iStack_c = param_1;
  FUN_00407a00((undefined4 *)PTR_PTR_00449b18,&iStack_c,0);
  return;
}


