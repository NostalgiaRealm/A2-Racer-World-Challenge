
/* ==== FUN_0054a880 @ 0054a880 ==== 
 * signature: undefined FUN_0054a880(void)
 * body: 0054a880-0054a9f9
 */

void __thiscall FUN_0054a880(int param_1,undefined4 *param_2,uint param_3,uint param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *local_8;
  uint local_4;
  
  puVar2 = param_2;
  if ((int)param_3 < (int)(uint)*(ushort *)(param_1 + 0x10)) {
    param_3 = (uint)*(ushort *)(param_1 + 0x10);
  }
  if ((int)param_4 < (int)(uint)*(ushort *)(param_1 + 0x24)) {
    param_4 = (uint)*(ushort *)(param_1 + 0x24);
  }
  local_8 = param_2;
  local_4 = param_3;
  iVar3 = FUN_0054e1c0(&param_3,&param_2);
  if ((*(char *)(param_1 + 0x1c) == '\0') || ((char)param_2 == '\0')) {
    FUN_0054e360(*(int *)(param_1 + 0xc) + iVar3 * 8,1,&local_8);
  }
  local_8 = puVar2;
  local_4 = param_4;
  iVar3 = FUN_0054e1c0(&param_4,&param_2);
  if ((*(char *)(param_1 + 0x30) == '\0') || ((char)param_2 == '\0')) {
    FUN_0054e360(*(int *)(param_1 + 0x20) + iVar3 * 8,1,&local_8);
  }
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  uVar4 = (uint)*(ushort *)(param_1 + 0x38);
  if ((uint)*(ushort *)(param_1 + 0x3a) < uVar4 + 1) {
    uVar6 = uVar4;
    if (*(ushort *)(param_1 + 0x38) < 2) {
      uVar6 = 1;
    }
    param_2 = (undefined4 *)(uVar6 + uVar4);
    if ((undefined4 *)(uint)DAT_00631b00 < (undefined4 *)(uVar6 + uVar4)) {
      param_2 = (undefined4 *)(uint)DAT_00631b00;
    }
    uVar5 = FUN_0050b230(&param_2);
    FUN_0041c0a0(*(int *)(param_1 + 0x34),
                 *(int *)(param_1 + 0x34) + (uint)*(ushort *)(param_1 + 0x38) * 4,uVar5);
    FUN_00479a20(*(undefined4 *)(param_1 + 0x34),(uint)*(ushort *)(param_1 + 0x3a) << 2);
    *(undefined4 *)(param_1 + 0x34) = uVar5;
    *(undefined2 *)(param_1 + 0x3a) = param_2._0_2_;
  }
  puVar1 = (undefined4 *)(*(int *)(param_1 + 0x34) + (uint)*(ushort *)(param_1 + 0x38) * 4);
  if ((puVar1 != (undefined4 *)0x0) && (*puVar1 = puVar2, puVar2 != (undefined4 *)0x0)) {
    puVar2[1] = puVar2[1] + 1;
  }
  *(short *)(param_1 + 0x38) = *(short *)(param_1 + 0x38) + 1;
  if ((puVar2 != (undefined4 *)0x0) && (iVar3 = puVar2[1], puVar2[1] = iVar3 + -1, iVar3 + -1 == 0))
  {
    puVar2[1] = 0xffffffff;
    (**(code **)*puVar2)(1);
  }
  FUN_0054a750(puVar2);
  return;
}


