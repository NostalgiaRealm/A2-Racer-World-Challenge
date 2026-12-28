
/* ==== FUN_005affc0 @ 005affc0 ==== 
 * signature: undefined FUN_005affc0(void)
 * body: 005affc0-005b00a9
 */

void __thiscall FUN_005affc0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *local_c;
  
  uVar5 = param_2;
  iVar2 = (**(code **)(*param_1 + 4))(param_2);
  local_c = *(undefined4 **)(param_1[3] + iVar2 * 4);
  while( true ) {
    if (local_c == (undefined4 *)0x0) {
      iVar3 = FUN_004799e0(0xc);
      uVar4 = FUN_005383a0(0xc,iVar3);
      (**(code **)(*param_1 + 0xc))(iVar3,param_2,param_3,uVar5,param_1,uVar4);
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


