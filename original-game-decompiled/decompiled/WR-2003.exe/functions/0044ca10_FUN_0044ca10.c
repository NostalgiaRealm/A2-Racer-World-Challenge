
/* ==== FUN_0044ca10 @ 0044ca10 ==== 
 * signature: undefined FUN_0044ca10(void)
 * body: 0044ca10-0044ca92
 */

void __thiscall FUN_0044ca10(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iStack_c;
  int iStack_8;
  
  FUN_005a4ae0(param_2);
  iVar4 = FUN_0059c800();
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  puVar2 = (undefined4 *)param_1[0xe];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  param_1[0xe] = iVar4;
  (**(code **)(*param_1 + 0x58))();
  if (param_1[0xe] != 0) {
    uVar3 = *(uint *)(param_2 + 4);
    uVar5 = FUN_0059daf0(4,1,0,0xc);
    if (uVar3 <= uVar5) {
      iStack_c = param_1[5];
      iStack_8 = param_1[6];
      (**(code **)(*param_1 + 0x4c))(&iStack_c);
    }
  }
  return;
}


