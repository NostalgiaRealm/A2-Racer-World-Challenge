
/* ==== FUN_004a98f0 @ 004a98f0 ==== 
 * signature: undefined FUN_004a98f0(void)
 * body: 004a98f0-004a99bc
 */

undefined4 FUN_004a98f0(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined1 local_4 [4];
  
  FUN_004774b0(&param_1,s__s__d_ini_00643248,*param_1 + 6,param_2);
  FUN_00477f50(s_Vehicle_00639d4c);
  puVar5 = local_4;
  puVar4 = &param_1;
  puVar3 = &param_2;
  FUN_004825b0(puVar3,puVar4,local_4);
  FUN_00482570(puVar3,puVar4,puVar5);
  puVar5 = local_4;
  FUN_004780a0();
  FUN_00478450(&param_2);
  iVar1 = FUN_004797f0(s_physics_00639ff8);
  if (iVar1 == 0) {
    FUN_004780a0();
    FUN_004780a0();
    return 0;
  }
  FUN_0047a670(s_physicstemplatename_00643234,&DAT_006633a4);
  uVar2 = FUN_0047b470(puVar5);
  FUN_004780e0(uVar2);
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780a0();
  return 1;
}


