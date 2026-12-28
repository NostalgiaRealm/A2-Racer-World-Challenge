
/* ==== FUN_00509a30 @ 00509a30 ==== 
 * signature: undefined FUN_00509a30(void)
 * body: 00509a30-00509aa6
 */

bool FUN_00509a30(int *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 local_4 [4];
  
  FUN_00477f50(&DAT_0063b478);
  puVar4 = local_4;
  uVar6 = 0;
  FUN_00554760(puVar4,0);
  uVar6 = FUN_00477730(puVar4,uVar6);
  FUN_004780a0();
  uVar5 = 0;
  uVar1 = FUN_00554760(0,uVar6);
  piVar2 = (int *)FUN_00478020(uVar1,uVar5,uVar6);
  iVar3 = __strcmpi((char *)(*param_1 + 6),(char *)(*piVar2 + 6));
  FUN_004780a0();
  return iVar3 == 0;
}


