
/* ==== FUN_0040ac7e @ 0040ac7e ==== 
 * signature: undefined __register FUN_0040ac7e(char * param_1, undefined4 param_2, char * param_3)
 * body: 0040ac7e-0040ac7f
 */

/* WARNING: Instruction at (ram,0x0040ad03) overlaps instruction at (ram,0x0040ad02)
    */

void FUN_0040ac7e(char *param_1,undefined4 param_2,char *param_3)

{
  char *pcVar1;
  ushort *puVar2;
  short sVar3;
  char cVar4;
  char *pcVar5;
  int *piVar6;
  char *unaff_EBX;
  int unaff_EBP;
  undefined4 unaff_ESI;
  char *unaff_EDI;
  undefined4 *in_FS_OFFSET;
  int in_GS_OFFSET;
  undefined4 uVar7;
  int iVar8;
  
  if (unaff_EBP + 1 < 0) {
    *(undefined4 *)(unaff_EBP + -0x1f) = 0;
    *(undefined4 *)(unaff_EBP + -3) = 0;
    pcVar5 = (char *)0x0;
    unaff_EBX = param_1;
    unaff_EDI = param_3;
  }
  else {
    pcVar5 = param_1;
    param_2 = unaff_ESI;
    if (!SCARRY4(unaff_EBP,1)) {
      puVar2 = (ushort *)(param_1 + in_GS_OFFSET);
      sVar3 = ((ushort)param_3 & 3) - (*puVar2 & 3);
      *puVar2 = *puVar2 + (ushort)(0 < sVar3) * sVar3;
      cVar4 = (char)param_1;
      *param_1 = *param_1 + cVar4;
      *param_3 = *param_3 + cVar4;
      *param_1 = *param_1 + cVar4;
      param_1[0x10] = param_1[0x10] + (char)((uint)param_3 >> 8);
      pcVar5 = param_1 + 1;
      *(char *)((int)pcVar5 * 2) = *(char *)((int)pcVar5 * 2) + (char)pcVar5;
      *pcVar5 = *pcVar5 + (char)pcVar5;
      piVar6 = DAT_0044a5fc;
      if ((param_1 != (char *)0x0) && (piVar6 = DAT_0044a600, param_1 != (char *)0x1)) {
        if (param_1 + -2 < (char *)0x16) {
          piVar6 = FUN_0040aa68(*(int **)(&DAT_00449220 + (int)pcVar5 * 8),'\x01',
                                *(undefined4 **)(&DAT_00449224 + (int)pcVar5 * 8));
        }
        else {
          piVar6 = (int *)FUN_0040ac20();
        }
      }
      FUN_004034b8(piVar6);
      return;
    }
  }
  pcVar1 = (char *)((int)unaff_EDI * 9 + 0x30);
  *pcVar1 = *pcVar1 + (char)((uint)(pcVar5 + 1) >> 8);
  *(BADSPACEBASE **)((int)in_FS_OFFSET + (int)(pcVar5 + 1)) = register0x00000010;
  if (unaff_EBX == (char *)0x0) {
    FUN_004052c8((undefined4 *)PTR_PTR_00449ca4,(int *)(unaff_EBP + -3));
  }
  else {
    FUN_00403a80((int *)(unaff_EBP + -3),(int)unaff_EBX);
  }
  *(undefined4 *)(unaff_EBP + -0x1b) = *(undefined4 *)(unaff_EBP + -3);
  *(undefined1 *)(unaff_EBP + -0x17) = 0xb;
  *(undefined4 *)(unaff_EBP + -0x13) = param_2;
  *(undefined1 *)(unaff_EBP + -0xf) = 0xb;
  *(char **)(unaff_EBP + -0xb) = unaff_EDI;
  *(undefined1 *)(unaff_EBP + -7) = 0;
  iVar8 = unaff_EBP + -0x1b;
  uVar7 = 2;
  FUN_004052c8((undefined4 *)PTR_PTR_00449d00,(int *)(unaff_EBP + -0x1f));
  FUN_0040aaa4((int)&DAT_004077ac,'\x01',*(byte **)(unaff_EBP + -0x1f),uVar7,iVar8);
  *in_FS_OFFSET = uVar7;
  FUN_004039e8((int *)(unaff_EBP + -0x1f));
  FUN_004039e8((int *)(unaff_EBP + -3));
  return;
}


