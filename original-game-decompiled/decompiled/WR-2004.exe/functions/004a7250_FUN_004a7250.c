
/* ==== FUN_004a7250 @ 004a7250 ==== 
 * signature: undefined FUN_004a7250(void)
 * body: 004a7250-004a731c
 */

undefined4 FUN_004a7250(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined1 local_4 [4];
  
  FUN_00475330(&param_1,s__s__d_ini_00634ef4,*param_1 + 6,param_2);
  FUN_00475d20(s_Vehicle_0062bce0);
  puVar5 = local_4;
  puVar4 = &param_1;
  puVar3 = &param_2;
  FUN_00480530(puVar3,puVar4,local_4);
  FUN_004804f0(puVar3,puVar4,puVar5);
  puVar5 = local_4;
  FUN_00475e70();
  FUN_00476210(&param_2);
  iVar1 = FUN_004774d0(s_physics_0062bf80);
  if (iVar1 == 0) {
    FUN_00475e70();
    FUN_00475e70();
    return 0;
  }
  FUN_00478330(s_physicstemplatename_00634ee0,&DAT_00654ebc);
  uVar2 = FUN_00479110(puVar5);
  FUN_00475eb0(uVar2);
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  return 1;
}


