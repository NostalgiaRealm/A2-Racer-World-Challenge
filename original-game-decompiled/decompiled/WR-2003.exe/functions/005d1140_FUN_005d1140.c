
/* ==== FUN_005d1140 @ 005d1140 ==== 
 * signature: undefined FUN_005d1140(void)
 * body: 005d1140-005d11c5
 */

void __thiscall FUN_005d1140(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 unaff_retaddr;
  
  iVar3 = (**(code **)(*param_1 + 4))(param_2);
  puVar1 = *(undefined4 **)(param_1[3] + iVar3 * 4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      iVar4 = FUN_0047bb40(0xc);
      (**(code **)(*param_1 + 0xc))(iVar4,param_2,param_2);
      *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(param_1[3] + iVar3 * 4);
      *(int *)(param_1[3] + iVar3 * 4) = iVar4;
      param_1[1] = param_1[1] + 1;
      return;
    }
    cVar2 = (**(code **)(*param_1 + 8))(param_2,*puVar1);
    if (cVar2 != '\0') break;
    puVar1 = (undefined4 *)puVar1[2];
  }
  (**(code **)(*param_1 + 0x10))(puVar1);
  (**(code **)(*param_1 + 0xc))(puVar1,param_2,unaff_retaddr);
  return;
}


