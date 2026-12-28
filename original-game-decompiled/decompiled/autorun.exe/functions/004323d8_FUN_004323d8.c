
/* ==== FUN_004323d8 @ 004323d8 ==== 
 * signature: HANDLE __register FUN_004323d8(POINT * param_1)
 * body: 004323d8-00432406
 */

HANDLE FUN_004323d8(POINT *param_1)

{
  HANDLE pvVar1;
  HANDLE pvVar2;
  
  pvVar1 = FUN_0042346c(param_1);
  pvVar2 = (HANDLE)0x0;
  if (pvVar1 != (HANDLE)0x0) {
    pvVar2 = (HANDLE)FUN_0042836c((int)pvVar1,param_1,0,'\0');
    if (pvVar2 == (HANDLE)0x0) {
      pvVar2 = pvVar1;
    }
  }
  return pvVar2;
}


