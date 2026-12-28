
/* ==== FUN_00408110 @ 00408110 ==== 
 * signature: undefined __register FUN_00408110(int * param_1)
 * body: 00408110-00408136
 */

void FUN_00408110(int *param_1)

{
  DWORD DVar1;
  CHAR aCStack_108 [260];
  
  DVar1 = GetCurrentDirectoryA(0x104,aCStack_108);
  FUN_00403ad0(param_1,(undefined4 *)aCStack_108,DVar1);
  return;
}


