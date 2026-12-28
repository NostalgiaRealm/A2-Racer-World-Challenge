
/* ==== FUN_0042876d @ 0042876d ==== 
 * signature: bool __register FUN_0042876d(HWND param_1, int * param_2)
 * body: 0042876d-0042876f
 */

bool FUN_0042876d(HWND param_1,int *param_2)

{
  HANDLE pvVar1;
  int iVar2;
  
  pvVar1 = FUN_00421c54(param_1);
  if (pvVar1 != (HANDLE)0x0) {
    iVar2 = FUN_004259c8((int)pvVar1,*param_2 + 0xbc00,param_2[1],param_2[2]);
    param_2[3] = iVar2;
  }
  return pvVar1 != (HANDLE)0x0;
}


