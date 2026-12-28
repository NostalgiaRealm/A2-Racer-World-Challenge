
/* ==== FUN_005baa60 @ 005baa60 ==== 
 * signature: undefined FUN_005baa60(void)
 * body: 005baa60-005baacf
 */

undefined4 __thiscall FUN_005baa60(int *param_1,undefined4 param_2,undefined4 *param_3)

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
  *param_3 = local_c[1];
  return 1;
}


