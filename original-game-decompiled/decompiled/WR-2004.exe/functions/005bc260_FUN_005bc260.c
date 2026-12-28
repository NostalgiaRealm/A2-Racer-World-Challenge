
/* ==== FUN_005bc260 @ 005bc260 ==== 
 * signature: undefined FUN_005bc260(void)
 * body: 005bc260-005bc3e2
 */

int * __thiscall FUN_005bc260(int param_1,int param_2)

{
  int *piVar1;
  undefined2 uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  undefined4 unaff_EBX;
  int *unaff_ESI;
  bool bVar9;
  int unaff_retaddr;
  
  uVar2 = *(undefined2 *)(param_2 + 0x2c);
  piVar1 = (int *)(param_1 + 0x114);
  iVar4 = (**(code **)(*(int *)(param_1 + 0x114) + 4))(uVar2);
  puVar6 = *(undefined4 **)(*(int *)(param_1 + 0x120) + iVar4 * 4);
  iVar4 = param_2;
  while( true ) {
    if (puVar6 == (undefined4 *)0x0) {
      uVar5 = FUN_005c5310(iVar4,0,param_2,1);
      puVar6 = (undefined4 *)thunk_FUN_00479a60(8);
      *puVar6 = uVar5;
      *(undefined2 *)(iVar4 + 0x2e) = 0;
      piVar7 = (int *)(**(code **)(*piVar1 + 4))(uVar2);
      puVar6 = *(undefined4 **)(*(int *)(param_1 + 0x120) + (int)piVar7 * 4);
      while( true ) {
        if (puVar6 == (undefined4 *)0x0) {
          iVar4 = FUN_004799e0(0xc);
          (**(code **)(*piVar1 + 0xc))(iVar4,uVar2,param_1);
          *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(*(int *)(param_1 + 0x120) + (int)piVar7 * 4);
          *(int *)(*(int *)(param_1 + 0x120) + (int)piVar7 * 4) = iVar4;
          *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + 1;
          return piVar7;
        }
        cVar3 = (**(code **)(*piVar1 + 8))(uVar2,*puVar6);
        if (cVar3 != '\0') break;
        puVar6 = (undefined4 *)puVar6[2];
      }
      (**(code **)(*piVar1 + 0x10))(puVar6);
      (**(code **)(*piVar1 + 0xc))(puVar6,uVar2,unaff_EBX);
      return unaff_ESI;
    }
    cVar3 = (**(code **)(*piVar1 + 8))(uVar2,*puVar6);
    if (cVar3 != '\0') break;
    puVar6 = (undefined4 *)puVar6[2];
    iVar4 = unaff_retaddr;
  }
  bVar9 = *(short *)(unaff_retaddr + 0x2e) != 0;
  piVar1 = (int *)puVar6[1];
  if ((!bVar9) && (param_2 == 0)) {
    return (int *)*piVar1;
  }
  piVar8 = (int *)FUN_005c5310(unaff_retaddr,*piVar1,param_2,bVar9);
  piVar7 = (int *)*piVar1;
  if (piVar7 != piVar8) {
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 8))(piVar7);
    }
    *piVar1 = (int)piVar8;
  }
  *(undefined2 *)(unaff_retaddr + 0x2e) = 0;
  return piVar8;
}


