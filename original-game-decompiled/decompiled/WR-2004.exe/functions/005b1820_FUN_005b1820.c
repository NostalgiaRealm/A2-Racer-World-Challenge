
/* ==== FUN_005b1820 @ 005b1820 ==== 
 * signature: undefined FUN_005b1820(void)
 * body: 005b1820-005b18b9
 */

undefined4 __thiscall FUN_005b1820(int *param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *local_c;
  
  iVar2 = (**(code **)(*param_1 + 4))(param_2);
  local_c = *(undefined4 **)(param_1[3] + iVar2 * 4);
  while( true ) {
    if (local_c == (undefined4 *)0x0) {
      return 0;
    }
    cVar1 = (**(code **)(*param_1 + 8))(param_2,*local_c);
    if (cVar1 != '\0') break;
    local_c = (undefined4 *)local_c[2];
  }
  if (local_c[1] != 0) {
    FUN_005384b0();
  }
  if (*param_3 != 0) {
    FUN_00401960();
  }
  *param_3 = local_c[1];
  return 1;
}


