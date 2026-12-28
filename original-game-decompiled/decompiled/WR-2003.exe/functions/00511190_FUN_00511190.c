
/* ==== FUN_00511190 @ 00511190 ==== 
 * signature: undefined FUN_00511190(void)
 * body: 00511190-005112d2
 */

int __thiscall FUN_00511190(int param_1,byte param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  FUN_004e3370(*(int *)(param_1 + 0x84),
               *(int *)(param_1 + 0x84) + (uint)*(ushort *)(param_1 + 0x88) * 4);
  FUN_0047bb80(*(undefined4 *)(param_1 + 0x84),(uint)*(ushort *)(param_1 + 0x8a) << 2);
  *(undefined2 *)(param_1 + 0x88) = 0;
  *(undefined2 *)(param_1 + 0x8a) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  FUN_005190d0(*(int *)(param_1 + 0x70),
               *(int *)(param_1 + 0x70) + (uint)*(ushort *)(param_1 + 0x74) * 4);
  FUN_0047bb80(*(undefined4 *)(param_1 + 0x70),(uint)*(ushort *)(param_1 + 0x76) << 2);
  *(undefined2 *)(param_1 + 0x74) = 0;
  *(undefined2 *)(param_1 + 0x76) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  iVar3 = *(int *)(param_1 + 0x68);
  iVar1 = iVar3 + (uint)*(ushort *)(param_1 + 0x6c) * 4;
  for (; iVar3 != iVar1; iVar3 = iVar3 + 4) {
    FUN_00519260(0);
  }
  FUN_0047bb80(*(undefined4 *)(param_1 + 0x68),(uint)*(ushort *)(param_1 + 0x6e) << 2);
  *(undefined2 *)(param_1 + 0x6c) = 0;
  *(undefined2 *)(param_1 + 0x6e) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  puVar2 = *(undefined4 **)(param_1 + 100);
  if (((puVar2 != (undefined4 *)0x0) && (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0)
      ) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
    (**(code **)*puVar2)(1);
  }
  iVar3 = *(int *)(param_1 + 0x38);
  iVar1 = iVar3 + (uint)*(ushort *)(param_1 + 0x3c) * 4;
  for (; iVar3 != iVar1; iVar3 = iVar3 + 4) {
    FUN_00554340(0);
  }
  FUN_0047bb80(*(undefined4 *)(param_1 + 0x38),(uint)*(ushort *)(param_1 + 0x3e) << 2);
  *(undefined2 *)(param_1 + 0x3c) = 0;
  *(undefined2 *)(param_1 + 0x3e) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  FUN_004a6cd0();
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


