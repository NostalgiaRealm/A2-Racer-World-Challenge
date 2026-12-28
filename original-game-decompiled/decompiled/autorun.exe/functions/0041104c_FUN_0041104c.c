
/* ==== FUN_0041104c @ 0041104c ==== 
 * signature: LPCVOID __register FUN_0041104c(int param_1, SIZE_T * param_2)
 * body: 0041104c-004110cd
 */

LPCVOID FUN_0041104c(int param_1,SIZE_T *param_2)

{
  int *piVar1;
  LPCVOID pvVar2;
  LPCVOID extraout_ECX;
  
  if (0 < (int)*param_2) {
    *param_2 = *param_2 + 0x1fff & 0xffffe000;
  }
  pvVar2 = *(LPCVOID *)(param_1 + 4);
  if (*param_2 != *(SIZE_T *)(param_1 + 0x10)) {
    if (*param_2 == 0) {
      FUN_00406a14(pvVar2);
      pvVar2 = (LPCVOID)0x0;
    }
    else {
      if (*(SIZE_T *)(param_1 + 0x10) == 0) {
        pvVar2 = (LPCVOID)FUN_004069e8((uint)*(ushort *)PTR_DAT_00449ce8,*param_2);
      }
      else {
        pvVar2 = (LPCVOID)FUN_004069f8(pvVar2,*param_2,(uint)*(ushort *)PTR_DAT_00449ce8);
      }
      if (pvVar2 == (LPCVOID)0x0) {
        piVar1 = FUN_0040ab24((int *)&DAT_0040d62c,'\x01',(undefined4 *)PTR_PTR_00449d54);
        FUN_004034b8(piVar1);
        pvVar2 = extraout_ECX;
      }
    }
  }
  return pvVar2;
}


