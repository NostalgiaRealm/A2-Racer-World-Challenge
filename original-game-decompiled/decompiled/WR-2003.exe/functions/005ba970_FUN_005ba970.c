
/* ==== FUN_005ba970 @ 005ba970 ==== 
 * signature: undefined FUN_005ba970(void)
 * body: 005ba970-005baa50
 */

void __thiscall FUN_005ba970(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *local_c;
  
  uVar4 = param_2;
  iVar2 = (**(code **)(*param_1 + 4))(param_2);
  local_c = *(undefined4 **)(param_1[3] + iVar2 * 4);
  while( true ) {
    if (local_c == (undefined4 *)0x0) {
      iVar3 = FUN_0047bb40(0xc);
      (**(code **)(*param_1 + 0xc))(iVar3,param_2,param_3,uVar4,param_1,iVar3);
      *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(param_1[3] + iVar2 * 4);
      *(int *)(param_1[3] + iVar2 * 4) = iVar3;
      param_1[1] = param_1[1] + 1;
      return;
    }
    cVar1 = (**(code **)(*param_1 + 8))(param_2,*local_c);
    if (cVar1 != '\0') break;
    local_c = (undefined4 *)local_c[2];
  }
  (**(code **)(*param_1 + 0x10))(local_c);
  (**(code **)(*param_1 + 0xc))(local_c,param_2,param_3);
  return;
}


