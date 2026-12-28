
/* ==== FUN_00434b6c @ 00434b6c ==== 
 * signature: undefined __register FUN_00434b6c(int param_1, byte param_2)
 * body: 00434b6c-00434bac
 */

void FUN_00434b6c(int param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 != *(byte *)(param_1 + 0x33)) {
    iVar1 = *(int *)(param_1 + 0x58);
    if (iVar1 != 0) {
      iVar2 = FUN_00434ee4(iVar1,param_1);
      FUN_00433218(iVar1,iVar2,param_2);
    }
    *(byte *)(param_1 + 0x33) = param_2;
    if ((*(char *)(param_1 + 0x2c) != '\0') && (*(char *)(param_1 + 0x31) != '\0')) {
      FUN_00434a58(param_1);
    }
  }
  return;
}


