
/* ==== FUN_00504f40 @ 00504f40 ==== 
 * signature: undefined FUN_00504f40(void)
 * body: 00504f40-00504fb8
 */

bool FUN_00504f40(int *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 local_4 [4];
  
  FUN_00475d20(&DAT_0062d388);
  puVar4 = local_4;
  uVar6 = 0;
  FUN_0054ee30(puVar4,0);
  uVar6 = FUN_00475590(puVar4,uVar6);
  FUN_00475e70();
  uVar5 = 0;
  uVar1 = FUN_0054ee30(0,uVar6);
  piVar2 = (int *)FUN_00475df0(uVar1,uVar5,uVar6);
  iVar3 = __strcmpi((char *)(*param_1 + 6),(char *)(*piVar2 + 6));
  FUN_00475e70();
  return iVar3 == 0;
}


