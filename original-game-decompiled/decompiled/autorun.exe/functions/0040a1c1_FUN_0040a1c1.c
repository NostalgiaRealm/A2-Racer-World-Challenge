
/* ==== FUN_0040a1c1 @ 0040a1c1 ==== 
 * signature: undefined __register FUN_0040a1c1(int param_1)
 * body: 0040a1c1-0040a1c3
 */

void FUN_0040a1c1(int param_1)

{
  char cVar1;
  int iVar2;
  double dStack_2c;
  int aiStack_24 [2];
  double dStack_1c;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined1 uStack_8;
  
  aiStack_24[0] = 1;
  uStack_14 = 0;
  uStack_10 = 0;
  cVar1 = FUN_00409bf4(param_1,aiStack_24,&dStack_1c);
  if ((cVar1 == '\0') ||
     ((iVar2 = FUN_00403c68(param_1), aiStack_24[0] <= iVar2 &&
      (cVar1 = FUN_00409f30(param_1,aiStack_24,(double *)&uStack_14), cVar1 == '\0')))) {
    aiStack_24[0] = 1;
    cVar1 = FUN_00409f30(param_1,aiStack_24,&dStack_2c);
    if ((cVar1 == '\0') || (iVar2 = FUN_00403c68(param_1), aiStack_24[0] <= iVar2)) {
      uStack_8 = 0xb;
      iStack_c = param_1;
      FUN_00407a00((undefined4 *)PTR_PTR_00449a7c,&iStack_c,0);
    }
  }
  return;
}


