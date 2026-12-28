
/* ==== FUN_0040318e @ 0040318e ==== 
 * signature: undefined __register FUN_0040318e(undefined4 param_1, ULONG_PTR param_2)
 * body: 0040318e-0040318f
 */

void FUN_0040318e(undefined4 param_1,ULONG_PTR param_2)

{
  ULONG_PTR UStack_4;
  
  if (1 < DAT_00449008) {
    UStack_4 = param_2;
    RaiseException(0xeedfae2,0,1,&UStack_4);
  }
  return;
}


