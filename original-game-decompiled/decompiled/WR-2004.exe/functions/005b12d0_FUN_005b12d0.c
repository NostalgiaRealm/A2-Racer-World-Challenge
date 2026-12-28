
/* ==== FUN_005b12d0 @ 005b12d0 ==== 
 * signature: undefined FUN_005b12d0(void)
 * body: 005b12d0-005b133d
 */

uint __thiscall FUN_005b12d0(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *local_c;
  
  iVar3 = (**(code **)(*param_1 + 4))(param_2);
  puVar4 = *(undefined4 **)(param_1[3] + iVar3 * 4);
  local_c = puVar4;
  while( true ) {
    if (local_c == (undefined4 *)0x0) {
      return (uint)puVar4 & 0xffffff00;
    }
    cVar2 = (**(code **)(*param_1 + 8))(param_2,*local_c);
    if (cVar2 != '\0') break;
    local_c = (undefined4 *)local_c[2];
    puVar4 = (undefined4 *)0x0;
  }
  uVar1 = local_c[1];
  *param_3 = uVar1;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}


