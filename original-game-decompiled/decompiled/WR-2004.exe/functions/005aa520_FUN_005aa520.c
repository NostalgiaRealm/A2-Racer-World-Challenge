
/* ==== FUN_005aa520 @ 005aa520 ==== 
 * signature: undefined FUN_005aa520(void)
 * body: 005aa520-005aa589
 */

void __thiscall FUN_005aa520(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *unaff_retaddr;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = *(int *)(param_1[0x3b] + 0x1c);
  piVar2 = (int *)(**(code **)(*param_1 + 0xb0))();
  puVar4 = &uStack_4;
  uVar3 = (int)&uStack_8 + 2;
  (**(code **)(*piVar2 + 0x40))(param_2,uVar3,puVar4,(int)&uStack_4 + 2);
  *uStack_8 = iVar1 + (uVar3 >> 0x10) * 0xc;
  *uStack_4 = iVar1 + ((uint)puVar4 & 0xffff) * 0xc;
  *unaff_retaddr = iVar1 + ((uint)puVar4 >> 0x10) * 0xc;
  return;
}


