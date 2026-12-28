
/* ==== FUN_00451ba0 @ 00451ba0 ==== 
 * signature: undefined FUN_00451ba0(void)
 * body: 00451ba0-00451bdd
 */

bool __thiscall FUN_00451ba0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_005a4d30(param_2);
  if (cVar1 == '\0') {
    return false;
  }
  if (((*(byte *)(param_2 + 8) ^ *(byte *)(param_1 + 8)) & 0x70) != 0) {
    return false;
  }
  cVar1 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x1c))(*(undefined4 *)(param_2 + 0x3c));
  return cVar1 != '\0';
}


