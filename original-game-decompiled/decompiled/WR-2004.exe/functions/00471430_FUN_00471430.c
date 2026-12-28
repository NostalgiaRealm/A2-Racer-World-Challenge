
/* ==== FUN_00471430 @ 00471430 ==== 
 * signature: undefined FUN_00471430(void)
 * body: 00471430-0047154c
 */

undefined4 * __thiscall FUN_00471430(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  
  FUN_0045e470(param_2,param_3);
  param_1[0x66] = 0;
  *(undefined2 *)(param_1 + 0x67) = 0;
  *(undefined2 *)((int)param_1 + 0x19e) = 0;
  FUN_00475d20(s_FirstControl_0063178c);
  puVar1 = param_1 + 0x68;
  FUN_004741b0(&param_3,0,0);
  *puVar1 = &PTR_FUN_0060abe0;
  FUN_00475e70();
  param_1[0x74] = 0;
  FUN_00481ad0();
  param_1[0x79] = 0;
  *(undefined2 *)(param_1 + 0x7a) = 0;
  *(undefined2 *)((int)param_1 + 0x1ea) = 0;
  *param_1 = &PTR_FUN_0060b614;
  puVar2 = (undefined4 *)param_1[0x6a];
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
    param_1[0x6a] = param_1;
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


