
/* ==== FUN_0049da30 @ 0049da30 ==== 
 * signature: undefined FUN_0049da30(void)
 * body: 0049da30-0049db4f
 */

void __thiscall FUN_0049da30(undefined4 param_1,int *param_2,int param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  
  if (*param_2 != 0) {
    FUN_004ac840(param_1);
    iVar2 = FUN_0048b790();
    puVar7 = (undefined4 *)(iVar2 + 0xc + param_4 * 8);
    iVar2 = *(ushort *)(puVar7 + 1) - 1;
    iVar6 = 0;
    if (-1 < iVar2) {
      puVar7 = (undefined4 *)*puVar7;
      do {
        if ((int *)*puVar7 == param_2) {
          if (iVar6 != -1) {
            FUN_004ddb20(iVar6,1);
          }
          break;
        }
        iVar6 = iVar6 + 1;
        puVar7 = puVar7 + 1;
      } while (iVar6 <= iVar2);
    }
  }
  *param_2 = param_3;
  if (param_3 != 0) {
    FUN_004ac840(param_1);
    iVar2 = FUN_0048b790();
    piVar1 = (int *)(iVar2 + 0xc + param_4 * 8);
    uVar3 = (uint)*(ushort *)(piVar1 + 1);
    if ((uint)*(ushort *)((int)piVar1 + 6) < uVar3 + 1) {
      uVar5 = uVar3;
      if (uVar3 < 2) {
        uVar5 = 1;
      }
      uVar4 = uVar3 + uVar5;
      if ((uint)DAT_00631b00 < uVar3 + uVar5) {
        uVar4 = (uint)DAT_00631b00;
      }
      iVar2 = FUN_00479990(uVar4 * 4,&param_4);
      if ((iVar2 != 0) && (param_4 != uVar4 * 4)) {
        uVar4 = param_4 >> 2;
      }
      FUN_004796b0(*piVar1,*piVar1 + (uint)*(ushort *)(piVar1 + 1) * 4,iVar2);
      FUN_00479a20(*piVar1,(uint)*(ushort *)((int)piVar1 + 6) << 2);
      *piVar1 = iVar2;
      *(short *)((int)piVar1 + 6) = (short)uVar4;
    }
    puVar7 = (undefined4 *)(*piVar1 + (uint)*(ushort *)(piVar1 + 1) * 4);
    if (puVar7 != (undefined4 *)0x0) {
      *puVar7 = param_2;
    }
    *(short *)(piVar1 + 1) = (short)piVar1[1] + 1;
  }
  return;
}


