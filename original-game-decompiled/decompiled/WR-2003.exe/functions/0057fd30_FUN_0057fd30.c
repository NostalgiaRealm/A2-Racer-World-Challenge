
/* ==== FUN_0057fd30 @ 0057fd30 ==== 
 * signature: undefined FUN_0057fd30(void)
 * body: 0057fd30-0057fdb9
 */

void __thiscall FUN_0057fd30(int param_1,int *param_2,int *param_3,undefined4 param_4)

{
  ushort *puVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  
  uVar2 = *(ushort *)(param_1 + 8);
  iVar5 = (uint)uVar2 * 2;
  iVar4 = FUN_00423d90(iVar5);
  *param_2 = iVar4;
  iVar5 = FUN_00423d90(iVar5);
  *param_3 = iVar5;
  uVar3 = 0;
  if (uVar2 != 0) {
    iVar5 = 0;
    do {
      *(ushort *)(*param_2 + iVar5) = uVar3;
      uVar3 = uVar3 + 1;
      iVar5 = iVar5 + 2;
    } while (uVar3 < uVar2);
  }
  FUN_0057fdc0(*param_2,param_4,0,uVar2 - 1);
  uVar3 = 0;
  if (uVar2 != 0) {
    iVar5 = 0;
    do {
      puVar1 = (ushort *)(*param_2 + iVar5);
      iVar5 = iVar5 + 2;
      *(ushort *)(*param_3 + (uint)*puVar1 * 2) = uVar3;
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  return;
}


