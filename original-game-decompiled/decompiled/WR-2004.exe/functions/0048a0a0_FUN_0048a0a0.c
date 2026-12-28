
/* ==== FUN_0048a0a0 @ 0048a0a0 ==== 
 * signature: undefined FUN_0048a0a0(void)
 * body: 0048a0a0-0048a19b
 */

/* WARNING: Removing unreachable block (ram,0x0048a169) */
/* WARNING: Removing unreachable block (ram,0x0048a170) */
/* WARNING: Removing unreachable block (ram,0x0048a17e) */

uint FUN_0048a0a0(undefined4 param_1,undefined4 param_2)

{
  uint *puVar1;
  int *piVar2;
  byte bVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint *puVar6;
  uint *local_8;
  ushort local_4;
  ushort local_2;
  
  local_8 = (uint *)0x0;
  local_4 = 0;
  local_2 = 0;
  FUN_00489e30(param_1,param_2,&local_8,1);
  if (local_4 == 0) {
    FUN_00479a20(local_8,(uint)local_2 << 2);
    return 0;
  }
  piVar2 = (int *)*local_8;
  if (piVar2 == (int *)0x0) {
    uVar5 = 0;
  }
  else {
    for (puVar4 = (undefined4 *)(**(code **)(*piVar2 + 4))(); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)puVar4[1]) {
      if (puVar4 == &DAT_00658890) {
        bVar3 = 1;
        goto LAB_0048a104;
      }
    }
    bVar3 = 0;
LAB_0048a104:
    uVar5 = -(uint)bVar3 & (uint)piVar2;
  }
  puVar1 = local_8 + local_4;
  for (puVar6 = local_8; puVar6 != puVar1; puVar6 = puVar6 + 1) {
    FUN_0048c090(0);
  }
  FUN_00479a20(local_8,(uint)local_2 << 2);
  return uVar5;
}


