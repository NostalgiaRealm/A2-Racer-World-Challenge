
/* ==== FUN_004755e0 @ 004755e0 ==== 
 * signature: undefined FUN_004755e0(void)
 * body: 004755e0-00475686
 */

int __fastcall FUN_004755e0(int *param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  
  iVar6 = 0;
  piVar7 = (int *)(*(ushort *)(*param_1 + 2) - 1);
  piVar5 = param_1;
  if (-1 < (int)piVar7) {
    do {
      iVar3 = FUN_0055465b(*(undefined1 *)(*param_1 + 6 + (int)piVar7));
      if (iVar3 == 0) break;
      iVar6 = iVar6 + 1;
      piVar8 = (int *)((int)piVar7 + -1);
      piVar5 = piVar7;
      piVar7 = piVar8;
    } while (-1 < (int)piVar8);
    if (0 < iVar6) {
      iVar3 = iVar6;
      if (iVar6 == -1) {
        iVar3 = (uint)*(ushort *)(*param_1 + 2) - (int)piVar5;
      }
      if (iVar3 != 0) {
        uVar1 = *(ushort *)*param_1;
        if (1 < uVar1) {
          *(ushort *)*param_1 = uVar1 - 1;
          uVar2 = *(undefined2 *)(*param_1 + 2);
          iVar4 = FUN_004751e0(*param_1 + 6,uVar2,uVar2);
          *param_1 = iVar4;
        }
        iVar4 = *param_1;
        FUN_00554230(iVar4 + 6 + (int)piVar5,iVar4 + iVar3 + 6 + (int)piVar5,
                     (((uint)*(ushort *)(iVar4 + 2) - iVar3) - (int)piVar5) + 1);
        *(short *)(*param_1 + 2) = *(short *)(*param_1 + 2) - (short)iVar3;
      }
    }
  }
  return iVar6;
}


