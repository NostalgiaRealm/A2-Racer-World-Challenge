
/* ==== FUN_004f7880 @ 004f7880 ==== 
 * signature: undefined FUN_004f7880(void)
 * body: 004f7880-004f7916
 */

void __thiscall FUN_004f7880(undefined4 *param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint local_8;
  undefined4 *local_4;
  
  puVar1 = (undefined4 *)FUN_00479990(param_2 << 5,&local_8);
  if ((puVar1 != (undefined4 *)0x0) && (local_8 != param_2 << 5)) {
    param_2 = local_8 >> 5;
  }
  puVar4 = (undefined4 *)*param_1;
  puVar2 = puVar4 + (uint)*(ushort *)(param_1 + 1) * 8;
  puVar5 = puVar1;
  for (; puVar4 != puVar2; puVar4 = puVar4 + 8) {
    if (puVar5 != (undefined4 *)0x0) {
      puVar6 = puVar4;
      puVar7 = puVar5;
      for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
    }
    puVar5 = puVar5 + 8;
  }
  local_4 = puVar1;
  FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 5);
  *param_1 = puVar1;
  *(undefined2 *)((int)param_1 + 6) = (undefined2)param_2;
  return;
}


