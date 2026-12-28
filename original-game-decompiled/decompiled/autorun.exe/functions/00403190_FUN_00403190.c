
/* ==== FUN_00403190 @ 00403190 ==== 
 * signature: undefined __register FUN_00403190(undefined4 param_1, ULONG_PTR param_2)
 * body: 00403190-004031aa
 */

void FUN_00403190(undefined4 param_1,ULONG_PTR param_2)

{
  ULONG_PTR UStack_4;
  
  if (1 < DAT_00449008) {
    UStack_4 = param_2;
    RaiseException(0xeedfae2,0,1,&UStack_4);
  }
  return;
}


