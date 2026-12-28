
/* ==== FUN_00436401 @ 00436401 ==== 
 * signature: undefined4 __register FUN_00436401(int * param_1)
 * body: 00436401-00436403
 */

undefined4 FUN_00436401(int *param_1)

{
  HMENU pHVar1;
  char *pcVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined1 *puVar4;
  char acStack_204 [512];
  
  puVar4 = &stack0xfffffffc;
  acStack_204[0] = '\0';
  if (param_1[0xb] != 0) {
    pHVar1 = (HMENU)(**(code **)(*param_1 + 0x34))();
    FUN_00436364(pHVar1,extraout_EDX,extraout_ECX,(int)puVar4);
  }
  if (param_1[0xc] != 0) {
    pcVar2 = FUN_00403e2c((undefined *)param_1[0xc]);
    iVar3 = FUN_00408258(pcVar2,acStack_204);
    if (iVar3 == 0) {
      return 0;
    }
  }
  FUN_00403c18(param_1 + 0xc,acStack_204,0x200);
  return 1;
}


