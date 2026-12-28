
/* ==== FUN_0045f400 @ 0045f400 ==== 
 * signature: undefined FUN_0045f400(void)
 * body: 0045f400-0045f523
 */

undefined4 * __thiscall FUN_0045f400(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  
  FUN_00466c70(param_2,param_3);
  FUN_00475d20(s_Pressed_00630000);
  puVar1 = param_1 + 0xc0;
  FUN_00472d50(&param_3,0,1);
  FUN_004bdac0();
  FUN_004bdac0();
  FUN_004bdac0();
  FUN_004bdac0();
  *puVar1 = &PTR_FUN_0060a2dc;
  FUN_00475e70();
  *(undefined1 *)(param_1 + 0xd2) = 0;
  *(undefined1 *)((int)param_1 + 0x349) = 0;
  *(undefined4 *)((int)param_1 + 0x34a) = 0;
  *(undefined2 *)((int)param_1 + 0x34e) = 0;
  *(undefined2 *)(param_1 + 0xd4) = 0;
  *param_1 = &PTR_FUN_0060a234;
  puVar2 = (undefined4 *)param_1[0xc2];
  if (param_1 != puVar2) {
    if (puVar2 != (undefined4 *)0x0) {
      iVar3 = 0;
      if (*(ushort *)(puVar2 + 0x28) != 0) {
        piVar7 = (int *)puVar2[0x27];
        do {
          if ((undefined4 *)*piVar7 == puVar1) {
            FUN_004ddb20(iVar3,1);
            break;
          }
          iVar3 = iVar3 + 1;
          piVar7 = piVar7 + 1;
        } while (iVar3 < (int)(uint)*(ushort *)(puVar2 + 0x28));
      }
    }
    param_1[0xc2] = param_1;
    uVar4 = (uint)*(ushort *)(param_1 + 0x28);
    if ((uint)*(ushort *)((int)param_1 + 0xa2) < uVar4 + 1) {
      uVar6 = uVar4;
      if (uVar4 < 2) {
        uVar6 = 1;
      }
      uVar5 = uVar4 + uVar6;
      if ((uint)DAT_00631b00 < uVar4 + uVar6) {
        uVar5 = (uint)DAT_00631b00;
      }
      FUN_0048bc30(uVar5);
    }
    piVar7 = (int *)(param_1[0x27] + (uint)*(ushort *)(param_1 + 0x28) * 4);
    if (piVar7 != (int *)0x0) {
      *piVar7 = (int)puVar1;
    }
    *(short *)(param_1 + 0x28) = *(short *)(param_1 + 0x28) + 1;
  }
  return param_1;
}


