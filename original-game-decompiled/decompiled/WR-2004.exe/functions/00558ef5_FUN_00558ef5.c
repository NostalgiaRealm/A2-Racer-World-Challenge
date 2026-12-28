
/* ==== FUN_00558ef5 @ 00558ef5 ==== 
 * signature: undefined FUN_00558ef5(void)
 * body: 00558ef5-00558fa5
 */

void * FUN_00558ef5(int param_1,int param_2)

{
  size_t _Size;
  void *_Dst;
  LPVOID pvVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = param_1 * param_2;
  uVar4 = uVar3;
  if (uVar3 < 0xffffffe1) {
    if (uVar3 == 0) {
      uVar4 = 1;
    }
    uVar4 = uVar4 + 0xf & 0xfffffff0;
  }
  do {
    if (uVar4 < 0xffffffe1) {
      if (DAT_00671528 == 3) {
        if (uVar3 <= DAT_00671520) {
          _Dst = (void *)FUN_0055ae42(uVar3);
          _Size = uVar3;
joined_r0x00558f5e:
          if (_Dst != (void *)0x0) {
            _memset(_Dst,0,_Size);
            return _Dst;
          }
        }
      }
      else if ((DAT_00671528 == 2) && (uVar4 <= DAT_006430c4)) {
        _Dst = (void *)FUN_0055b8e5(uVar4 >> 4);
        _Size = uVar4;
        goto joined_r0x00558f5e;
      }
      pvVar1 = HeapAlloc(DAT_00671524,8,uVar4);
      if (pvVar1 != (LPVOID)0x0) {
        return pvVar1;
      }
    }
    if (DAT_0065820c == 0) {
      return (void *)0x0;
    }
    iVar2 = FUN_0055aa8b(uVar4);
    if (iVar2 == 0) {
      return (void *)0x0;
    }
  } while( true );
}


