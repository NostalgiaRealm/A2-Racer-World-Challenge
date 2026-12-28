
/* ==== FUN_0042200a @ 0042200a ==== 
 * signature: undefined __register FUN_0042200a(int * param_1, undefined4 param_2)
 * body: 0042200a-0042200b
 */

void FUN_0042200a(int *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 *puVar2;
  HWND pHVar3;
  int iStack_c;
  undefined4 uStack_8;
  
  uStack_8 = param_2;
  puVar2 = (undefined4 *)FUN_004026b8(8);
  *puVar2 = uStack_8;
  pHVar3 = FUN_00421fe4();
  puVar2[1] = pHVar3;
  cVar1 = FUN_00421fb0(param_1,(int)pHVar3,&iStack_c);
  if (cVar1 == '\0') {
    FUN_0040f040(param_1,(int)puVar2);
  }
  else {
    FUN_0040f218(param_1,iStack_c,(int)puVar2);
  }
  return;
}


