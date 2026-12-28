
/* ==== FUN_00450400 @ 00450400 ==== 
 * signature: undefined FUN_00450400(void)
 * body: 00450400-0045043d
 */

bool __thiscall FUN_00450400(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_0059dc10(param_2);
  if (cVar1 == '\0') {
    return false;
  }
  if (((*(byte *)(param_2 + 8) ^ *(byte *)(param_1 + 8)) & 0x70) != 0) {
    return false;
  }
  cVar1 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x1c))(*(undefined4 *)(param_2 + 0x3c));
  return cVar1 != '\0';
}


